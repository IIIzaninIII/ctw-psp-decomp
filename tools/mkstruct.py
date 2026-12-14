#!/usr/bin/env python3
"""Monta uma struct em C a partir de campos 'offset:tipo[:nome]', preenchendo o resto com pad.

Uso:
  tools/mkstruct.py Nome 0xAA8:s32 0xAAC:u32 0xAB2:u16 0x8E:u16[25] 0x10:u32:count

Sem nome, o campo vira f_<OFFSET>. Tipos: s8 u8 s16 u16 s32 u32 f32 e ponteiros (void*, X*).
Avisa se dois campos se sobrepõem ou se um campo está desalinhado.
"""
import re
import sys

TAM = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "s64": 8, "u64": 8}


def tamanho(tipo):
    return 4 if tipo.endswith("*") else TAM[tipo]


def montar(nome, campos):
    itens = []
    for c in campos:
        partes = c.split(":")
        off = int(partes[0], 16)
        m = re.fullmatch(r"(.+?)(?:\[(\d+)\])?", partes[1])
        tipo, n = m.group(1), int(m.group(2) or 1)
        cnome = partes[2] if len(partes) > 2 else f"f_{off:X}"
        itens.append((off, tipo, n, cnome))
    itens.sort()
    linhas, cur, npad = [], 0, 0
    for off, tipo, n, cnome in itens:
        if off < cur:
            sys.exit(f"campo {cnome} (0x{off:X}) sobrepõe o anterior (que vai até 0x{cur:X})")
        if off % tamanho(tipo):
            sys.exit(f"campo {cnome} (0x{off:X}) desalinhado para {tipo}")
        if off > cur:
            linhas.append(f"    u8 pad{npad}[0x{off - cur:X}];")
            npad += 1
        arr = f"[{n}]" if n > 1 else ""
        linhas.append(f"    {tipo} {cnome}{arr};".ljust(28) + f"// 0x{off:X}")
        cur = off + tamanho(tipo) * n
    return "typedef struct {\n" + "\n".join(linhas) + f"\n}} {nome};\n"


if __name__ == "__main__":
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    print(montar(sys.argv[1], sys.argv[2:]), end="")
