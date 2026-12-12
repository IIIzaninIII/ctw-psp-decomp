#!/usr/bin/env python3
"""Varre o .text do EBOOT, corta em funções e classifica cada uma (A–E).

Uso:
  tools/scan.py                      resumo por classe
  tools/scan.py --list A             lista as candidatas da classe A (endereço, tamanho)
  tools/scan.py --list A --max 0x30  só as de até 0x30 bytes
  tools/scan.py --out build/scan.tsv grava a tabela completa (TSV)

Corte: a função termina no primeiro 'jr $ra' (+ delay slot) que não fique antes do maior
alvo de desvio visto até ali (a mesma regra do addfunc.py). É uma aproximação: tail calls
(j para fora) e jump tables distorcem alguns limites. O nop de alinhamento entre funções
é pulado.

Classes:
  A  folha: sem chamadas, sem pilha, sem FPU/VFPU
  B  folha com FPU/VFPU (sem chamadas, sem pilha)
  C  demais com tamanho <= 0x80
  D  demais com tamanho <= 0x200
  E  demais com tamanho  > 0x200
"""
import argparse
import os
import struct
import sys
from collections import namedtuple

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config  # noqa: E402
from elftools.elf.elffile import ELFFile  # noqa: E402

JR_RA = 0x03E00008
CLASSES = "ABCDE"
Func = namedtuple("Func", "addr size cls calls stack fpu vfpu")

# opcodes (bits 31..26)
# A Allegrex (CPU da PSP) não tem FPU dupla: 0x35/0x3D são lvl/lvr.q e svl/svr.q da VFPU.
OP_FPU = {0x11, 0x31, 0x39}                                  # COP1, lwc1, swc1
OP_VFPU = {0x12, 0x18, 0x19, 0x1B, 0x32, 0x34, 0x35, 0x36,  # COP2, VFPU0/1/3, lv.s, VFPU4, lvl/lvr.q, lv.q
           0x37, 0x3A, 0x3C, 0x3D, 0x3E, 0x3F}               # VFPU5, sv.s, VFPU6, svl/svr.q, sv.q, VFPU7


def branch_target(pc, w):
    op = w >> 26
    rt = (w >> 16) & 0x1F
    if not (op in (0x04, 0x05, 0x06, 0x07, 0x14, 0x15, 0x16, 0x17)
            or (op == 0x01 and rt in (0, 1, 2, 3, 0x10, 0x11, 0x12, 0x13))
            or (op == 0x11 and ((w >> 21) & 0x1F) == 0x08)):       # bc1t/bc1f
        return None
    imm = w & 0xFFFF
    if imm & 0x8000:
        imm -= 0x10000
    return pc + 4 + imm * 4


def text_range(eb_path):
    elf = ELFFile(open(eb_path, "rb"))
    s = elf.get_section_by_name(".text")
    return s["sh_addr"], s["sh_size"]


def classify(words):
    calls = stack = fpu = vfpu = False
    for w in words:
        op = w >> 26
        if op == 0x03 or (op == 0 and (w & 0x3F) == 0x09):        # jal / jalr
            calls = True
        elif (w >> 16) == 0x27BD and (w & 0x8000):                 # addiu $sp, $sp, -N
            stack = True
        if op in OP_FPU:
            fpu = True
        elif op in OP_VFPU:
            vfpu = True
    size = len(words) * 4
    if not calls and not stack:
        cls = "B" if (fpu or vfpu) else "A"
    elif size <= 0x80:
        cls = "C"
    elif size <= 0x200:
        cls = "D"
    else:
        cls = "E"
    return cls, calls, stack, fpu, vfpu


def scan(eb_path=None):
    """Lista de Func cobrindo o .text."""
    if eb_path is None:
        eb_path = load_config()["EBOOT"]
    if not os.path.isabs(eb_path):
        eb_path = os.path.join(ROOT, eb_path)
    eb = Eboot(eb_path)
    base, size = text_range(eb_path)
    code = eb.read(base, size)
    words = struct.unpack("<%dI" % (size // 4), code)
    funcs = []
    i, n = 0, len(words)
    while i < n:
        while i < n and words[i] == 0:                             # padding
            i += 1
        if i >= n:
            break
        start = i
        maxtarget = base + 4 * i
        while i < n:
            pc = base + 4 * i
            t = branch_target(pc, words[i])
            if t is not None and t > maxtarget:
                maxtarget = t
            if words[i] == JR_RA and maxtarget < pc + 8:
                i += 2
                break
            i += 1
        i = min(i, n)
        cls, calls, stack, fpu, vfpu = classify(words[start:i])
        funcs.append(Func(base + 4 * start, 4 * (i - start), cls, calls, stack, fpu, vfpu))
    return funcs


def by_addr(funcs):
    return {f.addr: f for f in funcs}


def resumo(funcs):
    total = sum(f.size for f in funcs)
    print(f"{'Classe':<7}{'Funções':>9}{'Bytes':>12}{'% .text':>9}")
    for c in CLASSES:
        fs = [f for f in funcs if f.cls == c]
        b = sum(f.size for f in fs)
        print(f"{c:<7}{len(fs):>9}{b:>12,}{100 * b / total:>8.1f}%")
    print(f"{'total':<7}{len(funcs):>9}{total:>12,}")
    nv = sum(f.vfpu for f in funcs)
    print(f"\n{nv} funções usam VFPU.")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", metavar="CLASSE", help="lista as funções dessa(s) classe(s), ex.: A ou AB")
    ap.add_argument("--max", type=lambda s: int(s, 16), help="tamanho máximo (hex) para --list")
    ap.add_argument("--out", help="grava a tabela completa em TSV")
    args = ap.parse_args()

    funcs = scan()
    if args.out:
        with open(args.out, "w", encoding="utf-8") as f:
            f.write("endereco\ttamanho\tclasse\tchamadas\tpilha\tfpu\tvfpu\n")
            for x in funcs:
                f.write(f"{x.addr:08X}\t{x.size:X}\t{x.cls}\t{int(x.calls)}\t{int(x.stack)}"
                        f"\t{int(x.fpu)}\t{int(x.vfpu)}\n")
        print(f"{len(funcs)} funções gravadas em {args.out}")
    if args.list:
        for x in funcs:
            if x.cls in args.list.upper() and (args.max is None or x.size <= args.max):
                print(f"{x.addr:08X} {x.size:X} {x.cls}")
    elif not args.out:
        resumo(funcs)


if __name__ == "__main__":
    main()
