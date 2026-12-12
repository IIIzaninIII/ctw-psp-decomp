#!/usr/bin/env python3
"""Cria asm/ e um esqueleto em src/ para uma função do EBOOT e registra em funcs.txt.

Uso: tools/addfunc.py 08969FC8 [tamanho_hex]

Sem tamanho, usa o mapa do tools/scan.py (limites refinados por jal, vtables e jump
tables). Se o endereço não for início de função no mapa, avisa e estima o fim pelo
primeiro 'jr $ra' que não fique antes de um desvio.
"""
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config, load_funcs, md, src_path  # noqa: E402

JR_RA = 0x03E00008


def branch_target(pc, word):
    """Alvo de um desvio condicional/relativo (beq, bne, blez, bgtz, regimm, beql...), senão None."""
    op = word >> 26
    rt = (word >> 16) & 0x1F
    is_branch = op in (0x04, 0x05, 0x06, 0x07, 0x14, 0x15, 0x16, 0x17) or (op == 0x01 and rt in (0, 1, 2, 3, 0x10, 0x11, 0x12, 0x13))
    if not is_branch:
        return None
    imm = word & 0xFFFF
    if imm & 0x8000:
        imm -= 0x10000
    return pc + 4 + imm * 4


def guess_size(eb, va, limite=0x4000):
    maxtarget = va
    pc = va
    while pc - va < limite:
        word = struct.unpack("<I", eb.read(pc, 4))[0]
        t = branch_target(pc, word)
        if t is not None and t > maxtarget:
            maxtarget = t
        if word == JR_RA and maxtarget < pc + 8:
            return pc + 8 - va
        pc += 4
    sys.exit("não achei o fim da função; passe o tamanho manualmente")


def asm_text(name, va, code):
    insts = list(md().disasm(code, va))
    alvos = set()
    for i in insts:
        t = branch_target(i.address, struct.unpack("<I", i.bytes)[0])
        if t is not None and va <= t < va + len(code):
            alvos.add(t)
    linhas = [f"glabel {name}"]
    for i in insts:
        if i.address in alvos:
            linhas.append(f".L{i.address:08X}:")
        ops = i.op_str
        t = branch_target(i.address, struct.unpack("<I", i.bytes)[0])
        if t is not None and t in alvos:
            ops = re.sub(r"0x[0-9a-fA-F]+$", f".L{t:08X}", ops)
        elif i.mnemonic in ("jal", "j"):
            ops = f"func_{int(ops, 16):08X}"
        linhas.append(f"    /* {i.address:08X} */ {i.mnemonic:<8}{ops}".rstrip())
    return "\n".join(linhas) + "\n"


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    va = int(sys.argv[1], 16)
    eb = Eboot(load_config()["EBOOT"])
    if len(sys.argv) > 2:
        size = int(sys.argv[2], 16)
    else:
        import scan
        f = scan.by_addr(scan.scan()).get(va)
        if f:
            size = f.size
        else:
            print(f"aviso: 0x{va:08X} não é início de função no mapa; estimando pelo jr $ra", file=sys.stderr)
            size = guess_size(eb, va)
    name = f"func_{va:08X}"
    code = eb.read(va, size)
    os.makedirs(os.path.join(ROOT, "asm"), exist_ok=True)
    open(os.path.join(ROOT, "asm", name + ".s"), "w", encoding="utf-8").write(asm_text(name, va, code))
    src = os.path.join(ROOT, "src", name + ".c")
    if not os.path.exists(src) and not os.path.exists(src[:-2] + ".cpp"):
        os.makedirs(os.path.dirname(src), exist_ok=True)
        open(src, "w", encoding="utf-8").write(
            f'#include "types.h"\n\n// TODO: escrever o C que gera asm/{name}.s\nvoid {name}(void) {{\n}}\n')
    if name not in [f[0] for f in load_funcs()]:
        with open(os.path.join(ROOT, "funcs.txt"), "a", encoding="utf-8") as f:
            f.write(f"{name} {va:08X} {size:X}\n")
    print(f"{name}: {size // 4} instruções (0x{size:X} bytes). asm/{name}.s e src/{os.path.basename(src_path(name))} prontos.")


if __name__ == "__main__":
    main()
