#!/usr/bin/env python3
"""Compila src/<função>.c com o pspsnc e compara com o EBOOT original.

Uso:
  tools/check.py                   confere todas as funções de funcs.txt
  tools/check.py func_08969FC8     confere só essa
  tools/check.py -d func_08969FC8  mostra também o diff lado a lado
  tools/check.py --obj x.o func_X  usa um .o já pronto (sem compilar)

Relocações (jal, lui/addiu de endereços) são ignoradas na comparação, porque o
linker ainda não resolveu esses valores no .o.

C++: se existir src/<função>.cpp, ele é usado no lugar do .c. Como o nome no .o vem
mangled (ex.: __0oFStatectv), o símbolo é escolhido assim:
  1. uma linha '// SYMBOL: nome_mangled' no fonte, se houver;
  2. o símbolo <função> (C ou extern "C");
  3. a única função global da seção .text cujo nome mangled contém <função>;
  4. a única função global da seção .text (static e .gnu.linkonce.* não contam).
"""
import argparse
import hashlib
import json
import os
import re
import shlex
import struct
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, disasm_lines, load_config, load_funcs, src_path  # noqa: E402
from elftools.elf.elffile import ELFFile  # noqa: E402

R_MIPS_26 = 4
MASCARA_RELOC = {4: 0xFC000000}  # R_MIPS_26: mantém só o opcode
# HI16/LO16/GPREL16/etc.: mantém tudo menos os 16 bits baixos
for _t in (5, 6, 7, 8, 9):
    MASCARA_RELOC[_t] = 0xFFFF0000


def wslpath(p):
    return subprocess.check_output(["wslpath", "-w", p], text=True).strip()


def compilar(cfg, name):
    cc = cfg["PSPSNC"]
    if not cc:
        sys.exit("PSPSNC não definido. Edite config.env (veja config.env.example).")
    src = src_path(name)
    obj = os.path.join(ROOT, "build", name + ".o")
    inc = os.path.join(ROOT, "include")
    os.makedirs(os.path.dirname(obj), exist_ok=True)
    if os.path.exists(obj):
        os.remove(obj)
    if cc.lower().endswith(".exe"):
        src, obj_arg, inc = wslpath(src), wslpath(obj), wslpath(inc)
    else:
        obj_arg = obj
    cmd = [cc] + shlex.split(cfg["CFLAGS"]) + ["-c", f"-I{inc}", src, "-o", obj_arg]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0 or not os.path.exists(obj):
        print((r.stdout + r.stderr).strip())
        return None
    if r.stderr.strip():
        print(r.stderr.strip())
    return obj


def extrair(obj, name, tamanho):
    """Devolve (bytes, máscara por palavra) da função dentro do .o."""
    elf = ELFFile(open(obj, "rb"))
    symtab = elf.get_section_by_name(".symtab")
    sym = None
    m = re.search(r"//\s*SYMBOL:\s*(\S+)", open(src_path(name), encoding="utf-8").read())
    cands = [m.group(1)] if m else [name, "_" + name]
    for cand in cands:
        achados = symtab.get_symbol_by_name(cand)
        if achados:
            sym = achados[0]
            break
    if sym is None and not m:
        funcs = [s for s in symtab.iter_symbols()
                 if s["st_info"]["type"] == "STT_FUNC" and s["st_info"]["bind"] != "STB_LOCAL"
                 and isinstance(s["st_shndx"], int) and elf.get_section(s["st_shndx"]).name == ".text"]
        com_nome = [s for s in funcs if name in s.name]  # ex.: __0FNfunc_08818FE8iP...
        if len(com_nome) == 1:
            funcs = com_nome
        if len(funcs) == 1:
            sym = funcs[0]
        elif funcs:
            sys.exit(f"{name}: várias funções no .o ({', '.join(s.name for s in funcs)}); "
                     "indique a certa com '// SYMBOL: nome' no fonte")
    if sym is None:
        sys.exit(f"símbolo {cands[0]} não encontrado em {obj} (a função tem outro nome?)")
    sec = elf.get_section(sym["st_shndx"])
    ini = sym["st_value"]
    dados = sec.data()[ini:ini + tamanho]
    mascaras = [0xFFFFFFFF] * (len(dados) // 4)
    for relname in (".rel" + sec.name, ".rela" + sec.name):
        rs = elf.get_section_by_name(relname)
        if rs is None:
            continue
        for rel in rs.iter_relocations():
            off = rel["r_offset"] - ini
            if 0 <= off < len(dados):
                t = rel["r_info_type"]
                mascaras[off // 4] = MASCARA_RELOC.get(t, 0xFFFF0000)
    return dados, mascaras


def palavras(b):
    return struct.unpack("<%dI" % (len(b) // 4), b[:len(b) // 4 * 4])


def comparar(alvo, atual, mascaras, base, mostrar_diff, quieto=False):
    pa, pc = palavras(alvo), palavras(atual)
    n = max(len(pa), len(pc))
    iguais = 0
    la, lc = disasm_lines(alvo, base), disasm_lines(atual, base)
    linhas = []
    for i in range(n):
        wa = pa[i] if i < len(pa) else None
        wc = pc[i] if i < len(pc) else None
        m = mascaras[i] if i < len(mascaras) else 0xFFFFFFFF
        ok = wa is not None and wc is not None and (wa & m) == (wc & m)
        iguais += ok
        ta = la[i][1] if i < len(la) else ""
        tc = lc[i][1] if i < len(lc) else ""
        linhas.append(f"{'  ' if ok else '! '}{base + 4 * i:08X}  {ta:<34}{tc}")
    pct = 100.0 * iguais / n if n else 0.0
    if mostrar_diff or (iguais != n and not quieto):
        print(f"  {'':10}  {'ALVO':<34}ATUAL")
        print("\n".join(linhas))
    return pct, iguais == n and len(pa) == len(pc)


STATUS = os.path.join(ROOT, "build", "status.json")


def src_hash(name):
    """Hash do C da função e dos headers: muda quando algo que afeta a compilação muda."""
    h = hashlib.sha1()
    paths = [src_path(name)]
    inc = os.path.join(ROOT, "include")
    if os.path.isdir(inc):
        paths += sorted(os.path.join(inc, f) for f in os.listdir(inc))
    for p in paths:
        if os.path.isfile(p):
            h.update(open(p, "rb").read())
    return h.hexdigest()


def load_status():
    try:
        return json.load(open(STATUS, encoding="utf-8"))
    except (OSError, ValueError):
        return {}


def save_status(st):
    os.makedirs(os.path.dirname(STATUS), exist_ok=True)
    json.dump(st, open(STATUS, "w", encoding="utf-8"), indent=1, sort_keys=True)


def compilar_todos(cfg, nomes, jobs=None):
    """Compila várias funções em paralelo (o pspsnc.exe é lento para iniciar). {nome: .o ou None}."""
    from concurrent.futures import ThreadPoolExecutor
    jobs = jobs or os.cpu_count() or 4
    with ThreadPoolExecutor(max_workers=jobs) as ex:
        return dict(zip(nomes, ex.map(lambda n: compilar(cfg, n), nomes)))


def checar(cfg, eb, name, va, size, obj=None, mostrar_diff=False):
    """Compila e compara uma função. Devolve (pct, ok); pct None = erro de compilação."""
    obj = obj or compilar(cfg, name)
    if obj is None:
        return None, False
    atual, mascaras = extrair(obj, name, size)
    alvo = eb.read(va, size)
    return comparar(alvo, atual, mascaras, va, mostrar_diff)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("nomes", nargs="*")
    ap.add_argument("-d", "--diff", action="store_true")
    ap.add_argument("--obj", help="usa este .o em vez de compilar")
    ap.add_argument("-j", "--jobs", type=int, default=0, help="compilações em paralelo (padrão: nº de CPUs)")
    args = ap.parse_args()

    cfg = load_config()
    eb = Eboot(cfg["EBOOT"])
    funcs = load_funcs()
    if args.nomes:
        funcs = [f for f in funcs if f[0] in args.nomes]
        if not funcs:
            sys.exit("nenhuma dessas funções está em funcs.txt (use tools/addfunc.py)")
    todos_ok = True
    st = load_status()
    objs = {} if args.obj else compilar_todos(cfg, [f[0] for f in funcs], args.jobs or None)
    for name, va, size in funcs:
        obj = args.obj or objs.get(name)
        if obj is None:
            pct, ok = None, False
        else:
            atual, mascaras = extrair(obj, name, size)
            pct, ok = comparar(eb.read(va, size), atual, mascaras, va, args.diff)
        if not args.obj:  # resultado de um .o avulso não vale para o src/
            st[name] = {"hash": src_hash(name), "ok": ok, "pct": pct, "size": size}
        if pct is None:
            print(f"{name}: ERRO de compilação")
        else:
            print(f"{name}: {pct:6.2f}%  {'OK' if ok else 'diferente'}")
        todos_ok &= ok
    save_status(st)
    sys.exit(0 if todos_ok else 1)


if __name__ == "__main__":
    main()
