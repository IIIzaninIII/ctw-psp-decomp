#!/usr/bin/env python3
"""Gera o C das funções triviais de 8 bytes ('jr $ra' + uma instrução) e registra em funcs.txt.

Uso:
  tools/gentrivial.py            gera para todas as funções de 8 bytes do mapa que ainda não
                                 estão em funcs.txt (exceto a libc do SN, de 0x08B10000 em
                                 diante, e as bibliotecas GCC, classe L)
  tools/gentrivial.py --dry-run  só mostra quantas cairiam em cada padrão

Padrões: vazia, 'return N', getters/setters de um campo (lw/lbu/lhu/lh/lwc1, sw/sb/sh/swc1),
'return &p->campo' (addiu $v0, $a0, N) e 'return p'. Os nomes de tipo são provisórios
(S_<endereço>). Funções que não casarem continuam em funcs.txt e aparecem no check.py.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, disasm_lines, load_config, load_funcs  # noqa: E402
import scan  # noqa: E402

LIBC_INICIO = 0x08B10000
LIBC_FIM = 0x08B19874     # depois da libc e das bibliotecas GCC vem o linkonce.t (métodos inline do jogo)

LOAD = {"lw": "u32", "lbu": "u8", "lhu": "u16", "lh": "s16", "lb": "s8", "lwc1": "f32"}
STORE = {"sw": "u32", "sb": "u8", "sh": "u16", "swc1": "f32"}


def struct(nome, off, tipo, ptr_campo=False):
    pad = f"u8 pad[0x{off:X}]; " if off else ""
    return f"typedef struct {{ {pad}{tipo} f; }} {nome};\n\n"


def gerar(addr, inst):
    """Devolve o corpo C para 'jr $ra; <inst>', ou None se o padrão não é conhecido."""
    nome = f"func_{addr:08X}"
    S = f"S_{addr:08X}"
    i = re.sub(r"\s+", " ", inst.strip())
    if i == "nop":
        return f"void {nome}(void) {{\n}}\n"
    if i == "move $v0, $zero":
        return f"s32 {nome}(void) {{\n    return 0;\n}}\n"
    m = re.fullmatch(r"(?:ori|addiu) \$v0, \$zero, (-?0x[0-9a-f]+|-?\d+)", i)
    if m:
        return f"s32 {nome}(void) {{\n    return {int(m.group(1), 0)};\n}}\n"
    m = re.fullmatch(r"move \$v0, \$a([01])", i)
    if m:
        if m.group(1) == "0":
            return f"void* {nome}(void* p) {{\n    return p;\n}}\n"
        return f"void* {nome}(void* a, void* p) {{\n    return p;\n}}\n"
    m = re.fullmatch(r"addiu \$v0, \$a0, (0x[0-9a-f]+|\d+)", i)
    if m:
        off = int(m.group(1), 0)
        return (f"typedef struct {{ u8 pad[0x{off:X}]; u8 f; }} {S};\n\n"
                f"u8* {nome}({S}* p) {{\n    return &p->f;\n}}\n")
    m = re.fullmatch(r"(lw|lbu|lhu|lh|lb) \$v0, (?:(-?0x[0-9a-f]+|\d+))?\(\$a0\)", i)
    if m:
        off, t = int(m.group(2) or "0", 0), LOAD[m.group(1)]
        return struct(S, off, t) + f"{t} {nome}({S}* p) {{\n    return p->f;\n}}\n"
    m = re.fullmatch(r"lwc1 \$f0, (?:(0x[0-9a-f]+|\d+))?\(\$a0\)", i)
    if m:
        off = int(m.group(1) or "0", 0)
        return struct(S, off, "f32") + f"f32 {nome}({S}* p) {{\n    return p->f;\n}}\n"
    m = re.fullmatch(r"(sw|sb|sh) \$(a1|zero), (?:(0x[0-9a-f]+|\d+))?\(\$(a0|a1)\)", i)
    if m:
        op, src, off, base = m.group(1), m.group(2), int(m.group(3) or "0", 0), m.group(4)
        t = STORE[op]
        if src == "a1" and base == "a0":
            # sem andi: o parâmetro é de 32 bits mesmo quando só é gravado com sb/sh
            return struct(S, off, t) + f"void {nome}({S}* p, s32 v) {{\n    p->f = v;\n}}\n"
        if src == "zero" and base == "a0":
            return struct(S, off, t) + f"void {nome}({S}* p) {{\n    p->f = 0;\n}}\n"
        if src == "zero" and base == "a1":
            return struct(S, off, t) + f"void {nome}(void* a, {S}* p) {{\n    p->f = 0;\n}}\n"
        return None
    m = re.fullmatch(r"swc1 \$f12, (?:(0x[0-9a-f]+|\d+))?\(\$a0\)", i)
    if m:
        off = int(m.group(1) or "0", 0)
        return struct(S, off, "f32") + f"void {nome}({S}* p, f32 v) {{\n    p->f = v;\n}}\n"
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    eb = Eboot(load_config()["EBOOT"])
    feitos = {a for _, a, _ in load_funcs()}
    gerados, sem_padrao = [], 0
    for f in scan.scan():
        if f.size != 8 or f.addr in feitos or LIBC_INICIO <= f.addr < LIBC_FIM or f.cls == "L":
            continue
        linhas = disasm_lines(eb.read(f.addr, 8), f.addr)
        if re.sub(r"\s+", " ", linhas[0][1]) != "jr $ra":
            sem_padrao += 1
            continue
        corpo = gerar(f.addr, linhas[1][1])
        if corpo is None:
            sem_padrao += 1
            continue
        gerados.append((f, corpo))
    print(f"{len(gerados)} funções com padrão conhecido, {sem_padrao} sem padrão")
    if args.dry_run:
        return
    with open(os.path.join(ROOT, "funcs.txt"), "a", encoding="utf-8") as fl:
        for f, corpo in gerados:
            nome = f"func_{f.addr:08X}"
            src = os.path.join(ROOT, "src", nome + ".c")
            if not os.path.exists(src) and not os.path.exists(src[:-2] + ".cpp"):
                with open(src, "w", encoding="utf-8") as fs:
                    fs.write('#include "types.h"\n\n' + corpo)
            fl.write(f"{nome} {f.addr:08X} {f.size:X}\n")
    print("rode tools/check.py para conferir; asm/ não é gerado (use addfunc.py se precisar)")


if __name__ == "__main__":
    main()
