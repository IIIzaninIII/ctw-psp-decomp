#!/usr/bin/env python3
"""Rebuilds implicit destructors of classes from their assembly and keeps those that match.

An EDG destructor is a fixed sequence: store own vptr, destroy members in reverse order, run the
inline destructors of the intermediate bases (each stores its vptr), call the out-of-line base
destructor with flag 0, optional `delete this`. This tool recognizes the pieces we know (see
include/task.h and the README) and writes the class:

  4 null checks + call func_08AC6364(lw X)      -> Ref3 member at X (RefN for N+1 checks)
  N null checks + vptr store + call func_08A101F4 -> ObjRefN member
  addiu $a0, $s1, X; call F with flag 2         -> member of a class with out-of-line dtor F
  call func_08B15514(X, n, size, F, 0, 0)       -> array of n objects of `size` bytes
  vptr store at the own offset, then the call   -> inline intermediate base
  call B(this, 0)                               -> out-of-line base destructor (Task if B is
                                                   func_08A35EB4)

Usage:
  tools/gendtor.py ADDR [ADDR...]   generate, compile, keep the matching ones (others removed)
  tools/gendtor.py --vtables        the same for every unmatched slot-0 destructor in the vtables
  --dry-run                         only print the generated source
"""
import argparse
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))

TASK_DTOR = 0x08A35EB4
REF_RELEASE = 0x08AC6364
OBJREF_DTOR = 0x08A101F4
VEC_DTOR = 0x08B15514
DELETE = 0x0893834C
POOL_FREE = 0x08938830     # func_08938830(pool, p): a class-specific operator delete
TAM_MEMBRO = 8  # every member type we declare is 8 bytes (pointer + vptr)


class NaoSuportado(Exception):
    pass


def ler_asm(addr):
    path = os.path.join(ROOT, "asm", f"func_{addr:08X}.s")
    if not os.path.exists(path):
        # addfunc writes the asm, but also an empty stub in src/ and a line in funcs.txt: undo those
        nome = f"func_{addr:08X}"
        existia = any(os.path.exists(os.path.join(ROOT, "src", nome + e)) for e in (".c", ".cpp"))
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "addfunc.py"), f"{addr:08X}"],
                       capture_output=True)
        if not existia:
            for e in (".c", ".cpp"):
                p = os.path.join(ROOT, "src", nome + e)
                if os.path.exists(p):
                    os.remove(p)
            desregistrar(nome)
    ins = []
    for linha in open(path):
        m = re.match(r"\s*/\* [0-9A-F]{8} \*/\s+(\S+)\s*(.*)", linha)
        if m:
            ops = [o.strip() for o in m.group(2).split(",")] if m.group(2) else []
            ins.append((m.group(1), ops))
    return ins


def num(s):
    m = re.match(r"(-?0x[0-9a-fA-F]+|-?\d+)", s)
    return int(m.group(1), 0) if m else None


def analisar(addr):
    """Simulates the registers that matter: constants, addresses (lui/addiu), `this`+offset
    ("s1", off) and loads from `this` ("lw", off). Returns the calls with their arguments and
    the vptr stores into `this`."""
    ins = ler_asm(addr)
    regs = {"$s1": ("s1", 0), "$a0": ("s1", 0)}
    cheques = 0
    eventos = []        # (target, args, checks since the previous call, #vstores so far)
    vstores = []        # (offset, vtable)
    primeiro_beqz = next(k for k, (op, _) in enumerate(ins) if op == "beqz")

    def executar(op, ops):
        if op == "lui":
            regs[ops[0]] = ("hi", num(ops[1]) << 16)
        elif op == "addiu" and ops[0] != "$sp":
            v = regs.get(ops[1])
            if ops[1] == "$zero":
                regs[ops[0]] = num(ops[2])
            elif isinstance(v, tuple) and v[0] == "hi":
                regs[ops[0]] = (v[1] + num(ops[2])) & 0xFFFFFFFF
            elif isinstance(v, tuple) and v[0] == "s1":
                regs[ops[0]] = ("s1", v[1] + num(ops[2]))
            else:
                regs[ops[0]] = None
        elif op == "ori" and ops[1] == "$zero":
            regs[ops[0]] = num(ops[2])
        elif op == "move":
            regs[ops[0]] = 0 if ops[1] == "$zero" else regs.get(ops[1])
        elif op == "lw" and ops[1].endswith("($s1)"):
            regs[ops[0]] = ("lw", num(ops[1]) or 0)
        elif op == "sw" and ops[1].endswith("($s1)") and isinstance(regs.get(ops[0]), int) \
                and regs[ops[0]] > 0x08000000:
            vstores.append((num(ops[1]) or 0, regs[ops[0]]))
        elif op in ("lw", "andi", "addu", "sll", "lh", "lhu", "lbu"):
            if ops and ops[0].startswith("$") and not ops[0] == "$sp":
                regs[ops[0]] = None

    k = 0
    while k < len(ins):
        op, ops = ins[k]
        if op == "beqz":
            if k != primeiro_beqz and ops[0] != "$s1":
                cheques += 1
            if k + 1 < len(ins):
                executar(*ins[k + 1])
                k += 1
        elif op == "jal":
            if k + 1 < len(ins):
                executar(*ins[k + 1])
                k += 1
            alvo = int(ops[0].replace("func_", ""), 16)
            args = {r: regs.get(r) for r in ("$a0", "$a1", "$a2", "$a3")}
            eventos.append((alvo, args, cheques, len(vstores)))
            cheques = 0
            for r in ("$a0", "$a1", "$a2", "$a3", "$v0", "$t0", "$t1"):
                regs[r] = None
        else:
            executar(op, ops)
        k += 1
    return eventos, vstores


def montar(addr):
    eventos, vstores = analisar(addr)
    polimorfica = bool(vstores)
    voff, vt_proprio = vstores[0] if vstores else (None, None)
    membros = []            # (offset, decl)
    tipos = {}              # name -> class definition
    niveis = []             # intermediate vtables, outermost first
    base = None
    pool = None
    corpo_chamadas = []
    for alvo, args, cheques, nvs in eventos:
        a0, a1 = args.get("$a0"), args.get("$a1")
        if alvo == DELETE:
            continue
        if alvo == POOL_FREE and a1 == ("s1", 0) and isinstance(a0, int):
            pool = a0
            continue
        if alvo == REF_RELEASE:
            if not (isinstance(a0, tuple) and a0[0] == "lw"):
                raise NaoSuportado("Ref release without lw")
            n = cheques - 1
            membros.append((a0[1], f"Ref{n if n else ''}" if n else "Ref"))
        elif alvo == OBJREF_DTOR and a1 == 0 and isinstance(a0, tuple) and a0[1] != 0:
            membros.append((a0[1], f"ObjRef{cheques}" if cheques else "ObjRef"))
        elif alvo == VEC_DTOR:
            off, cnt, tam, f = a0, args.get("$a1"), args.get("$a2"), args.get("$a3")
            if not (isinstance(off, tuple) and isinstance(cnt, int) and isinstance(tam, int) and isinstance(f, int)):
                raise NaoSuportado("array arguments")
            E = f"C_{f:08X}"
            tipos[E] = (f"class {E} {{\npublic:\n    u32 f_0;\n    virtual ~{E}();\n"
                        f"    u8 pad[0x{tam - 8:X}];\n}};\n")
            if cheques:
                # the array sits inside `cheques` wrappers with empty destructors
                interno = f"{E} m[{cnt}];"
                for n in range(1, cheques + 1):
                    W = f"Arr_{f:08X}_{cnt}_{n}"
                    tipos[W] = f"class {W} {{\npublic:\n    {interno}\n    ~{W}() {{}}\n}};\n"
                    interno = f"{W} m;"
                membros.append((off[1], W, cnt * tam))
            else:
                membros.append((off[1], f"{E} @[{cnt}]", cnt * tam))
        elif a1 == 2 and isinstance(a0, tuple) and a0[0] == "s1":
            M = f"C_{alvo:08X}"
            tipos[M] = f"class {M} {{\npublic:\n    u32 f_0;\n    virtual ~{M}();\n}};\n"
            membros.append((a0[1], M))
        elif a1 == 0 and a0 == ("s1", 0):
            base = alvo
        elif a0 == ("s1", 0) and a1 is None and not membros and base is None and not cheques:
            corpo_chamadas.append(alvo)     # a method called in the destructor's body
        else:
            raise NaoSuportado(f"call to {alvo:08X}")
    if base is None and polimorfica:
        raise NaoSuportado("no base")
    # intermediate levels: own-offset vptr stores after the first one
    niveis = [vt for off, vt in vstores[1:] if off == voff]
    if base is None:
        B, fim_b, decl_b = None, 0, ""
    elif base == TASK_DTOR:
        B, fim_b, decl_b = "Task", 0x24, ""
    else:
        B, fim_b = f"C_{base:08X}", voff + 4
        pad = f"    u8 pad[0x{voff:X}];\n" if voff else ""
        decl_b = f"class {B} {{\npublic:\n{pad}    virtual ~{B}();\n}};\n\n"
    out = ['#include "task.h"', "",
           f"// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's",
           f"// docstring for what each piece means). Classes are named after their vtables or",
           f"// destructors.", ""]
    out += [t for t in tipos.values()]
    if decl_b:
        out.append(decl_b.rstrip("\n") + "\n")
    pai = B
    if not polimorfica:
        nome_c = f"C_{addr:08X}"
    for vt in reversed(niveis):
        P = f"C_{vt:08X}"
        out.append(f"class {P} : public {pai} {{\npublic:\n    virtual ~{P}() {{}}\n}};\n")
        pai = P
    C = f"C_{vt_proprio:08X}" if polimorfica else f"C_{addr:08X}"
    corpo, cur = [], fim_b
    if not polimorfica and membros and min(m[0] for m in membros) > 0:
        pass
    for m in sorted(membros):
        off, tipo = m[0], m[1]
        tam = m[2] if len(m) > 2 else TAM_MEMBRO
        if off < cur:
            raise NaoSuportado(f"member overlap at 0x{off:X}")
        if off > cur:
            corpo.append(f"    u8 pad{cur:X}[0x{off - cur:X}];")
        if "@" in tipo:
            t, arr = tipo.split(" @")
            corpo.append(f"    {t} f_{off:X}{arr};")
        else:
            corpo.append(f"    {tipo} f_{off:X};")
        cur = off + tam
    extra = ""
    if pool is not None:
        out.insert(5, f"extern u8 D_{pool:08X}[];\nvoid func_08938830(void* pool, void* p);\n")
        extra = (f"\n    void operator delete(void* p) {{\n"
                 f"        func_08938830(D_{pool:08X}, p);\n    }}")
    heranca = f" : public {pai}" if pai else ""
    virt = "virtual " if polimorfica else ""
    metodos = "".join(f"\n    void {fn_nome(a)}();" for a in corpo_chamadas)
    out.append(f"class {C}{heranca} {{\npublic:\n" + "\n".join(corpo) +
               f"\n    {virt}~{C}();{metodos}{extra}\n}};\n")
    chamadas = "".join(f"    {fn_nome(a)}();\n" for a in corpo_chamadas)
    out.append(f"{C}::~{C}() {{\n{chamadas}}}\n")
    return "\n".join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("enderecos", nargs="*")
    ap.add_argument("--vtables", action="store_true")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()
    alvos = [int(a, 16) for a in args.enderecos]
    if args.vtables:
        alvos += dtores_das_vtables()
    ok, falhas = [], []
    for addr in alvos:
        nome = f"func_{addr:08X}"
        if any(os.path.exists(os.path.join(ROOT, "src", nome + e)) and not stub(nome + e) for e in (".c", ".cpp")):
            continue
        try:
            src = montar(addr)
        except (NaoSuportado, Exception) as e:  # noqa: BLE001
            falhas.append((nome, str(e)))
            continue
        if args.dry_run:
            print(f"// ===== {nome}\n{src}")
            continue
        for e in (".c", ".cpp"):
            p = os.path.join(ROOT, "src", nome + e)
            if os.path.exists(p):
                os.remove(p)
        open(os.path.join(ROOT, "src", nome + ".cpp"), "w", encoding="utf-8").write(src)
        registrar(nome, addr)
        if pool_usado(src):
            subprocess.run([sys.executable, os.path.join(ROOT, "tools", "globals.py")], capture_output=True)
        r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "check.py"), nome],
                           capture_output=True, text=True).stdout.strip().splitlines()
        if r and "100.00%" in r[-1]:
            ok.append(nome)
        else:
            os.remove(os.path.join(ROOT, "src", nome + ".cpp"))
            desregistrar(nome)
            falhas.append((nome, r[-1] if r else "?"))
    print(f"{len(ok)} matched: {' '.join(ok)}")
    for nome, msg in falhas:
        print(f"  skipped {nome}: {msg}")


def fn_nome(a):
    return f"func_{a:08X}"


def pool_usado(src):
    return "extern u8 D_" in src


def stub(arquivo):
    texto = open(os.path.join(ROOT, "src", arquivo), encoding="utf-8").read()
    return "TODO: escrever o C" in texto


def registrar(nome, addr):
    p = os.path.join(ROOT, "funcs.txt")
    linhas = open(p, encoding="utf-8").read().splitlines()
    if any(l.split()[0] == nome for l in linhas if l.strip()):
        return
    import scan  # noqa: F401
    tam = None
    for l in open(os.path.join(ROOT, "funcs_all.txt")):
        c = l.split()
        if len(c) >= 2 and not l.startswith("#") and int(c[0], 16) == addr:
            tam = int(c[1], 16)
    with open(p, "a", encoding="utf-8") as f:
        f.write(f"{nome} {addr:08X} {tam:X}\n")


def desregistrar(nome):
    p = os.path.join(ROOT, "funcs.txt")
    linhas = [l for l in open(p, encoding="utf-8").read().splitlines() if l.split()[:1] != [nome]]
    open(p, "w", encoding="utf-8").write("\n".join(linhas) + "\n")


def dtores_das_vtables():
    import struct
    import common
    from elftools.elf.elffile import ELFFile
    e = ELFFile(open(os.path.join(ROOT, common.load_config()["EBOOT"]), "rb"))
    funcs = set()
    for l in open(os.path.join(ROOT, "funcs_all.txt")):
        c = l.split()
        if len(c) >= 3 and not l.startswith("#"):
            funcs.add(int(c[0], 16))
    achados = []
    for s in e.iter_sections():
        if s.name not in (".linkonce.d", ".data"):
            continue
        d, b = s.data(), s["sh_addr"]
        passo = 8 if s.name == ".linkonce.d" else 4
        for o in range(0, len(d) - 16, passo):
            a, f0, f1 = struct.unpack_from("<III", d, o)[0], struct.unpack_from("<I", d, o + 4)[0], \
                struct.unpack_from("<I", d, o + 12)[0]
            if a == 0 and f0 == 0 and f1 in funcs:
                achados.append(f1)
    return sorted(set(achados))


if __name__ == "__main__":
    main()
