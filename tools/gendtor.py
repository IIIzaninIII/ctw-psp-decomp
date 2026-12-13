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
OWNED_VT = 0x08B360D8        # include/task.h Owned: inline destructor, vptr at 4
HANDLE_RELEASE = 0x089F77F4
DELETE_ARR = 0x08938370      # operator delete[]  # func_089F77F4(&mgr, id): a resource handle's destructor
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
    cheques = []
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
                cheques.append(regs.get(ops[0]))
            if k + 1 < len(ins):
                executar(*ins[k + 1])
                k += 1
        elif op == "beql" and ops[1] == "$zero":
            cheques.append(regs.get(ops[0]))
            k += 1                      # the delay slot only runs when the branch is taken
        elif op == "jal":
            if k + 1 < len(ins):
                executar(*ins[k + 1])
                k += 1
            alvo = int(ops[0].replace("func_", ""), 16)
            args = {r: regs.get(r) for r in ("$a0", "$a1", "$a2", "$a3")}
            eventos.append((alvo, args, cheques, len(vstores), k))
            cheques = []
            for r in ("$a0", "$a1", "$a2", "$a3", "$v0", "$t0", "$t1"):
                regs[r] = None
        else:
            executar(op, ops)
        k += 1
    return eventos, vstores


def niveis_store(vstores, voff):
    return [vt for off, vt in vstores[1:] if off == voff]


def lista_livre(ins):
    """Inline operator delete that pushes onto a free list {void* head; u16 count}: returns
    (list address, array base or None). The base shows up when the address is built in two
    addiu steps, which is what `&array[i]` through a local pointer gives."""
    vals, cadeia = {}, {}
    for op, ops in ins:
        if op == "lui":
            vals[ops[0]] = num(ops[1]) << 16
            cadeia[ops[0]] = []
        elif op == "addiu" and ops[1] in vals and ops[0] != "$sp":
            v = (vals[ops[1]] + num(ops[2])) & 0xFFFFFFFF
            cadeia[ops[0]] = cadeia[ops[1]] + [v]
            vals[ops[0]] = v
        elif op == "sh" and ops[1].startswith("4(") and ops[1][2:-1] in vals:
            r = ops[1][2:-1]
            c = cadeia[r]
            return vals[r], (c[0] if len(c) >= 2 else None)
        elif ops and ops[0] in vals and op not in ("sw", "sh", "sb", "beqz", "bnez", "jal"):
            vals.pop(ops[0], None)
    return None


def delete_lista(pool, base):
    if base is None:
        return (f"typedef struct {{\n    void* head;\n    u16 count;\n}} G_{pool:08X};\n"
                f"extern G_{pool:08X} D_{pool:08X};\n",
                f"\n    void operator delete(void* p) {{\n"
                f"        *(void**)p = D_{pool:08X}.head;\n        D_{pool:08X}.head = p;\n"
                f"        D_{pool:08X}.count++;\n    }}")
    if (pool - base) % 0x14:
        raise NaoSuportado("free list index")
    # the indexed lists form an array of 0x14-byte pools (seen at indices 1, 2, 5, 7, 9)
    return (f"typedef struct {{\n    void* head;\n    u16 count;\n    u8 pad[0xE];\n}} G_{base:08X};\n"
            f"extern u8 D_{base:08X}[];\n",
            f"\n    void operator delete(void* p) {{\n"
            f"        G_{base:08X}* fl = (G_{base:08X}*)D_{base:08X} + {(pool - base) // 0x14};\n"
            f"        *(void**)p = fl->head;\n        fl->head = p;\n        fl->count++;\n    }}")


def mangle_dtor(classe):
    """EDG name of the destructor of a class (name length as a letter, A = 0)."""
    if len(classe) >= 26:
        raise NaoSuportado("long class name")
    return f"__0o{chr(ord('A') + len(classe))}{classe}dtv"


def montar_folha(addr, ins, implicito=True):
    """Destructor with no calls: every level inline, plus an inline operator delete that pushes
    the object onto a free list {head, u16 count}. Only matches when the most derived class's
    destructor is implicit (with -g, compiler-generated code is all on one line, which changes
    the scheduling), so the class is emitted through `new` and picked with // SYMBOL:."""
    regs, stores, pool = {}, [], None
    for op, ops in ins:
        if op == "lui":
            regs[ops[0]] = num(ops[1]) << 16
        elif op == "addiu" and ops[1] in regs and ops[0] != "$sp":
            regs[ops[0]] = (regs[ops[1]] + num(ops[2])) & 0xFFFFFFFF
        elif op == "sw" and ops[1].endswith("($a0)") and regs.get(ops[0], 0) > 0x08000000 \
                and ops[0] != "$a0":
            stores.append((num(ops[1]) or 0, regs[ops[0]]))
        elif op in ("lw", "lhu", "lh", "lbu", "andi", "addu", "move"):
            if op == "lw" and "($a1)" in ops[1] and "$a1" in regs:
                pool = (regs["$a1"] + (num(ops[1]) or 0)) & 0xFFFFFFFF
            regs.pop(ops[0], None)
    if not stores or len({o for o, _ in stores}) != 1:
        raise NaoSuportado("leaf: vptr stores")
    off = stores[0][0]
    vts = [vt for _, vt in stores]          # outermost first
    nomes = [f"C_{vt:08X}" for vt in vts]
    out = ['#include "types.h"', f"// SYMBOL: {mangle_dtor(nomes[0])}", "",
           "// Implicit destructor with every level inline, rebuilt by tools/gendtor.py. The most",
           "// derived class must not declare a destructor (see the tool), so it is emitted through",
           "// emit_vtable().", ""]
    delete = ""
    ll = lista_livre(ins)
    if ll is not None:
        decl, delete = delete_lista(*ll)
        out.append(decl)
    raiz = nomes[-1]
    pad = f"    u8 pad[0x{off:X}];\n" if off else ""
    out.append(f"class {raiz} {{\npublic:\n{pad}    virtual ~{raiz}() {{}}{delete}\n}};\n")
    pai = raiz
    for n in reversed(nomes[1:-1]):
        out.append(f"class {n} : public {pai} {{\npublic:\n    virtual ~{n}() {{}}\n}};\n")
        pai = n
    if len(nomes) > 1:
        dt = "" if implicito else f"public:\n    virtual ~{nomes[0]}() {{}}\n"
        out.append(f"class {nomes[0]} : public {pai} {{\n{dt}}};\n")
    out.append(f"{nomes[0]}* emit_vtable() {{\n    return new {nomes[0]};\n}}\n")
    return "\n".join(out)


def montar(addr):
    ins = ler_asm(addr)
    if ins and ins[0][0] == "beqz" and not any(op == "jal" for op, _ in ins):
        # with -g the declared form keeps a nop in the first delay slot; the implicit one fills it
        return [montar_folha(addr, ins, True), montar_folha(addr, ins, False)]
    eventos, vstores = analisar(addr)
    polimorfica = bool(vstores)
    voff, vt_proprio = vstores[0] if vstores else (None, None)
    membros = []            # (offset, decl)
    tipos = {}              # name -> class definition
    niveis = []             # intermediate vtables, outermost first
    base = None
    pool = None
    corpo_chamadas = []
    corpo_extra = []
    owned = polimorfica and voff == 4 and OWNED_VT in [vt for o, vt in vstores if o == 4] \
        and vt_proprio != OWNED_VT
    for alvo, args, lista, nvs, k_jal in eventos:
        a0, a1 = args.get("$a0"), args.get("$a1")
        if owned and alvo == REF_RELEASE and a0 == ("lw", 0):
            continue                    # Owned's own Ref
        alvo_off = None
        if isinstance(a0, tuple) and a0[0] in ("s1", "lw"):
            alvo_off = a0[1]
        if alvo == HANDLE_RELEASE and isinstance(a1, tuple) and a1[0] == "lw":
            alvo_off = a1[1]
        cheques = sum(1 for v in lista if not (isinstance(v, tuple) and v[0] == "s1") or v[1] == alvo_off)
        envoltorios = {}
        for v in lista:
            if isinstance(v, tuple) and v[0] == "s1" and alvo_off is not None and v[1] != alvo_off:
                if not (0 <= v[1] < alvo_off):
                    raise NaoSuportado("check outside the member")
                envoltorios[v[1]] = envoltorios.get(v[1], 0) + 1
        antes = len(membros)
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
        elif alvo == HANDLE_RELEASE and isinstance(a0, int) and isinstance(a1, tuple) and a1[0] == "lw":
            H = f"Handle_{a0:08X}"
            tipos[H] = (f"extern u8 D_{a0:08X}[];\nvoid func_089F77F4(void* mgr, u32 id);\n\n"
                        f"class {H} {{\npublic:\n    u32 id;\n"
                        f"    bool Valid() const {{ return id != 0xFFFF && id != (u32)-1; }}\n"
                        f"    ~{H}() {{\n        if (Valid()) {{\n"
                        f"            func_089F77F4(D_{a0:08X}, id);\n        }}\n    }}\n}};\n")
            membros.append((a1[1], H, 4))
        elif alvo == DELETE_ARR and isinstance(a0, tuple) and a0[0] == "lw":
            off = a0[1]
            zerados = []
            for op, ops in ins[k_jal + 1:]:
                if op == "sw" and ops[0] == "$zero" and ops[1].endswith("($s1)"):
                    zerados.append(num(ops[1]) or 0)
                elif op != "nop":
                    break
            n = 0
            while off + 4 * n in zerados:
                n += 1
            if len(zerados) != n:
                raise NaoSuportado("array zeroing")
            if not cheques and not envoltorios:
                # no null check: the delete[] is in the destructor's own body
                nomes = [f"f_{off + 4 * i:X}" for i in range(max(n, 1))]
                for i, nm in enumerate(nomes):
                    membros.append((off + 4 * i, ("u8*" if i == 0 else "u32") + " @", 4))
                if n:
                    corpo_extra.append(f"    if ({nomes[0]}) {{\n        delete[] {nomes[0]};\n    }}\n")
                    corpo_extra += [f"    {nm} = 0;\n" for nm in nomes]
                else:
                    corpo_extra.append(f"    delete[] {nomes[0]};\n")
                continue
            A = f"Array{n}"
            campos = ["    u8* data;"] + [f"    u32 f_{4 * i:X};" for i in range(1, n)]
            if n:
                corpo_d = ["        if (data) {", "            delete[] data;", "        }"]
            else:
                corpo_d = ["        delete[] data;"]
            corpo_d += ["        data = 0;"] if n else []
            corpo_d += [f"        f_{4 * i:X} = 0;" for i in range(1, n)]
            tipos[A] = (f"class {A} {{\npublic:\n" + "\n".join(campos) + f"\n    ~{A}() {{\n" +
                        "\n".join(corpo_d) + "\n    }\n};\n")
            membros.append((off, A, 4 * max(n, 1)))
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
        if envoltorios:
            if len(membros) != antes + 1:
                raise NaoSuportado("wrapper without a member")
            m = membros.pop()
            off, tipo = m[0], m[1]
            tam = m[2] if len(m) > 2 else TAM_MEMBRO
            for x in sorted(envoltorios, reverse=True):         # innermost first
                if "@" in tipo:
                    t, arr = tipo.split(" @")
                    decl = f"{t} m{arr};"
                else:
                    decl = f"{tipo} m;"
                pad = f"    u8 pad[0x{off - x:X}];\n" if off > x else ""
                for n in range(envoltorios[x]):
                    W = f"W{addr:08X}_{x:X}_{n}"
                    tipos[W] = f"class {W} {{\npublic:\n{pad}    {decl}\n    ~{W}() {{}}\n}};\n"
                    decl, pad = f"{W} m;", ""
                tipo, tam, off = W, tam + (off - x), x
            membros.append((off, tipo, tam))
    raiz = base is None and polimorfica
    raiz_inline = None
    if owned:
        raiz = False
    elif raiz and niveis_store(vstores, voff):
        # the outermost level is an inline root that introduces the vptr after its own data
        raiz_inline = niveis_store(vstores, voff)[-1]
        raiz = False
    # intermediate levels: own-offset vptr stores after the first one
    niveis = [vt for off, vt in vstores[1:] if off == voff]
    if owned:
        niveis = niveis[:niveis.index(OWNED_VT)]
        B, fim_b, decl_b = "Owned", 8, ""
    elif raiz_inline is not None:
        niveis = niveis[:-1]
        B, fim_b = f"C_{raiz_inline:08X}", voff + 4
        pad = f"    u8 pad[0x{voff:X}];\n" if voff else ""
        decl_b = f"class {B} {{\npublic:\n{pad}    virtual ~{B}() {{}}\n}};\n\n"
    elif raiz:
        # the class introduces the vptr after the data of a base without virtuals
        # the class introduces the vptr, which EDG puts after all of the class's own data
        B, fim_b, decl_b = None, 0, ""
    elif base is None:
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
    def layout(lista, cur, fim=None):
        linhas = []
        for m in sorted(lista):
            off, tipo = m[0], m[1]
            tam = m[2] if len(m) > 2 else TAM_MEMBRO
            if off < cur:
                raise NaoSuportado(f"member overlap at 0x{off:X}")
            if off > cur:
                linhas.append(f"    u8 pad{cur:X}[0x{off - cur:X}];")
            if "@" in tipo:
                t, arr = tipo.split(" @")
                linhas.append(f"    {t} f_{off:X}{arr};")
            else:
                linhas.append(f"    {tipo} f_{off:X};")
            cur = off + tam
        if fim is not None:
            if cur > fim:
                raise NaoSuportado("member crosses the vptr")
            if fim > cur:
                linhas.append(f"    u8 pad{cur:X}[0x{fim - cur:X}];")
        return linhas
    if raiz:
        corpo = layout(membros, 0, voff)
        membros = []
    elif raiz_inline is not None and any(m[0] < voff for m in membros):
        dados = [m for m in membros if m[0] < voff]
        membros = [m for m in membros if m[0] >= voff]
        i = next(j for j, t in enumerate(out) if t.startswith(f"class {B} "))
        out[i] = (f"class {B} {{\npublic:\n" + "\n".join(layout(dados, 0, voff)) +
                  f"\n    virtual ~{B}() {{}}\n}};\n")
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
    ll = lista_livre(ins) if any(op == "sh" for op, _ in ins) else None
    if ll is not None:
        if pool is not None:
            raise NaoSuportado("two deletes")
        decl, extra = delete_lista(*ll)
        out.insert(5, decl)
    if pool is not None:
        out.insert(5, f"extern u8 D_{pool:08X}[];\nvoid func_08938830(void* pool, void* p);\n")
        extra = (f"\n    void operator delete(void* p) {{\n"
                 f"        func_08938830(D_{pool:08X}, p);\n    }}")
    heranca = f" : public {pai}" if pai else ""
    virt = "virtual " if polimorfica else ""
    metodos = "".join(f"\n    void {fn_nome(a)}();" for a in corpo_chamadas)
    out.append(f"class {C}{heranca} {{\npublic:\n" + "\n".join(corpo) +
               f"\n    {virt}~{C}();{metodos}{extra}\n}};\n")
    chamadas = "".join(f"    {fn_nome(a)}();\n" for a in corpo_chamadas) + "".join(corpo_extra)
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
            fontes = montar(addr)
        except (NaoSuportado, Exception) as e:  # noqa: BLE001
            falhas.append((nome, str(e)))
            continue
        if isinstance(fontes, str):
            fontes = [fontes] + variante_implicita(fontes)
        if args.dry_run:
            print(f"// ===== {nome}\n{fontes[0]}")
            continue
        r = None
        for src in fontes:
            r = tentar(nome, addr, src)
            if r is None:
                ok.append(nome)
                break
        else:
            falhas.append((nome, r))
    print(f"{len(ok)} matched: {' '.join(ok)}")
    for nome, msg in falhas:
        print(f"  skipped {nome}: {msg}")


def variante_implicita(src):
    """Same class, but with the destructor left implicit (compiler-generated: with -g its code
    gets no line breaks, which changes the scheduling). Emitted through an explicit call."""
    m = re.search(r"^(\w+)::~\1\(\) \{\n\}\n", src, re.M)
    if not m:
        return []
    C = m.group(1)
    if len(C) >= 26:
        return []
    src = src.replace(m.group(0), f"void emit_dtor({C}* p) {{\n    p->{C}::~{C}();\n}}\n")
    src = re.sub(rf"\n    (virtual )?~{C}\(\);", "", src)
    linhas = src.split("\n", 1)
    return [linhas[0] + f"\n// SYMBOL: {mangle_dtor(C)}\n" + linhas[1]]


def tentar(nome, addr, src):
    """Writes src, checks it, and returns None when it matches (otherwise undoes and returns why)."""
    if True:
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
            return None
        os.remove(os.path.join(ROOT, "src", nome + ".cpp"))
        desregistrar(nome)
        return r[-1] if r else "?"


def fn_nome(a):
    return f"func_{a:08X}"


def pool_usado(src):
    return "extern " in src and " D_" in src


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
