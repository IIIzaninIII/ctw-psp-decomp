#!/usr/bin/env python3
"""Gera o C de famílias de funções pequenas com a mesma "forma" (mesmas instruções, só mudam
offsets, constantes, alvos de jal e endereços de globais).

Uso:
  tools/genfamilies.py --list                  formas conhecidas e quantas funções cada uma pega
  tools/genfamilies.py FORMA [--max N] [--dry-run]
                                               gera src/ e registra em funcs.txt
  tools/genfamilies.py all                     todas as formas

Cada forma é uma lista de instruções normalizadas (números viram N, endereços viram ADDR) e um
gerador que recebe os operandos da função e devolve o corpo em C. Antes de gerar uma família
inteira, confira algumas com check.py; formas que não casam devem ser corrigidas aqui.
Nomes de tipos e globais são provisórios (S_<endereço>, D_<endereço>, func_<endereço>).
"""
import argparse
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, disasm_lines, load_config, load_funcs  # noqa: E402
import scan  # noqa: E402

LIBC_INICIO = 0x08B10000


def normalizar(t):
    t = re.sub(r"\s+", " ", t)
    t = re.sub(r"0x[0-9a-f]{6,}", "ADDR", t)
    return re.sub(r"-?0x[0-9a-f]+|\b\d+\b", "N", t)


def numeros(t):
    """Números de uma instrução, na ordem (endereços e imediatos)."""
    return [int(x, 0) for x in re.findall(r"-?0x[0-9a-f]+|(?<![\w$])-?\d+\b", t)]


class Ops:
    """Acesso aos operandos da função: ops.n(i, k) = k-ésimo número da instrução i."""

    def __init__(self, f, linhas):
        self.f = f
        self.l = [re.sub(r"\s+", " ", t) for _, t in linhas]

    def n(self, i, k=0):
        return numeros(self.l[i])[k]

    def hi_lo(self, i_lui, i_lo, k_lo=-1):
        """Endereço formado por 'lui rX, HI' e o imediato de uma instrução lo (addiu/lw/sw...)."""
        hi = self.n(i_lui, -1)
        lo = numeros(self.l[i_lo])
        lo = [x for x in lo if -0x8000 <= x < 0x8000][k_lo]
        return ((hi << 16) + lo) & 0xFFFFFFFF


def fn(a):
    return f"func_{a:08X}"


def g(a):
    return f"D_{a:08X}"


def st(nome, campos):
    """typedef struct com campos [(offset, tipo, nome)] em ordem."""
    linhas, cur, k = [], 0, 0
    for off, tipo, nm in sorted(campos):
        tam = {"u8": 1, "s8": 1, "u16": 2, "s16": 2}.get(tipo, 4)
        if off > cur:
            linhas.append(f"u8 pad{k}[0x{off - cur:X}];")
            k += 1
        linhas.append(f"{tipo} {nm};")
        cur = off + tam
    return "typedef struct { " + " ".join(linhas) + f" }} {nome};\n\n"


# ---------------------------------------------------------------- formas
# Cada gerador recebe (o: Ops, nome: str) e devolve o C (sem o #include).

def f_call0(o, nome):
    t = o.n(2)
    return f"void {fn(t)}();\n\nvoid {nome}(void) {{\n    {fn(t)}();\n}}\n"


def f_call_global(o, nome):
    t, d = o.n(3), o.hi_lo(1, 4)
    return (f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
            f"void {nome}(void) {{\n    {fn(t)}({g(d)});\n}}\n")


def f_ret_global(o, nome):
    d = o.hi_lo(0, 2)
    return f"extern u8 {g(d)}[];\n\nvoid* {nome}(void) {{\n    return {g(d)};\n}}\n"


def f_chain_a1(o, nome):
    t1, t2 = o.n(3), o.n(6)
    return (f"void* {fn(t1)}();\nvoid {fn(t2)}();\n\n"
            f"void {nome}(void* a, s32 b) {{\n    {fn(t2)}({fn(t1)}(a), b);\n}}\n")


def f_clear_bits16(o, nome):
    off = o.n(0, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u16", "f")]) + f"void {nome}({S}* p, s32 m) {{\n    p->f &= ~m;\n}}\n"


def f_flag8(o, nome):
    off, bit = o.n(2, 0), o.n(3, -1)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"void {nome}({S}* p, u8 on) {{\n    if (on) {{\n        p->f |= 0x{bit:X};\n    }} else {{\n"
        f"        p->f &= ~0x{bit:X};\n    }}\n}}\n")


def f_chain_member_a1(o, nome):
    t1, off, t2 = o.n(3), o.n(5, -1), o.n(6)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"{S}* {fn(t1)}();\nvoid {fn(t2)}();\n\n"
        f"void {nome}(void* a, s32 b) {{\n    {fn(t2)}(&{fn(t1)}(a)->f, b);\n}}\n")


def f_set_pair(o, nome):
    a = o.n(0, -1)
    hi = o.n(1, -1)
    off1 = o.n(2, 0)
    b = o.n(3, -1)
    base_lo = o.n(4, -1)
    off2 = o.n(6, 0)
    d1 = ((hi << 16) + off1) & 0xFFFFFFFF
    d2 = ((hi << 16) + base_lo) & 0xFFFFFFFF
    if d1 + 4 != d2 + off2:
        return None
    return (f"typedef struct {{ s32 a; s32 b; }} Pair;\nextern Pair {g(d1)};\n\n"
            f"static __inline void set(Pair* p, s32 a, s32 b) {{\n    p->a = a;\n    p->b = b;\n}}\n\n"
            f"void {nome}(void) {{\n    set(&{g(d1)}, {a}, {b});\n}}\n")


def f_call_member(o, nome):
    t, off = o.n(2), o.n(3, -1)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"void {fn(t)}();\n\nvoid {nome}({S}* p) {{\n    {fn(t)}(&p->f);\n}}\n")


def f_call_two_globals(o, nome):
    t1, d1 = o.n(3), o.hi_lo(1, 4)
    t2, d2 = o.n(6), o.hi_lo(5, 7)
    ext = f"extern u8 {g(d1)}[];\n" + (f"extern u8 {g(d2)}[];\n" if d2 != d1 else "")
    decl = f"void {fn(t1)}();\n" + (f"void {fn(t2)}();\n" if t2 != t1 else "")
    return ext + decl + f"\nvoid {nome}(void) {{\n    {fn(t1)}({g(d1)});\n    {fn(t2)}({g(d2)});\n}}\n"


def f_call_ret_self(o, nome):
    t = o.n(3)
    return (f"void {fn(t)}();\n\n"
            f"void* {nome}(void* p) {{\n    {fn(t)}(p);\n    return p;\n}}\n")


def f_ret_call_u8(o, nome):
    t, off = o.n(2), o.n(4, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"{S}* {fn(t)}();\n\nu8 {nome}(void) {{\n    return {fn(t)}()->f;\n}}\n")


def f_call_of_call(o, nome):
    t1, t2 = o.n(2), o.n(4)
    return (f"void* {fn(t1)}();\nvoid {fn(t2)}();\n\n"
            f"void {nome}(void) {{\n    {fn(t2)}({fn(t1)}());\n}}\n")


def f_set_u8(o, nome):
    off = o.n(2, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + f"void {nome}({S}* p, u8 v) {{\n    p->f = v;\n}}\n"


def f_call_twice_self(o, nome):
    t1, t2 = o.n(3), o.n(5)
    decl = f"void {fn(t1)}();\n" + (f"void {fn(t2)}();\n" if t2 != t1 else "")
    return decl + f"\nvoid {nome}(void* p) {{\n    {fn(t1)}(p);\n    {fn(t2)}(p);\n}}\n"


def f_call_set_u8(o, nome):
    t, off = o.n(3), o.n(5, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"{S}* {fn(t)}();\n\nvoid {nome}(void* a, s32 v) {{\n    {fn(t)}(a)->f = v;\n}}\n")


def f_set_const_u8(o, nome):
    c, off = o.n(0, -1), o.n(2, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + f"void {nome}({S}* p) {{\n    p->f = {c};\n}}\n"


def f_ret_global_u32(o, nome):
    d = o.hi_lo(0, 2)
    return f"extern u32 {g(d)};\n\nu32 {nome}(void) {{\n    return {g(d)};\n}}\n"


def f_call_global_ptr(o, nome):
    t, d = o.n(3), o.hi_lo(1, 4)
    return (f"extern void* {g(d)};\nvoid {fn(t)}();\n\n"
            f"void {nome}(void) {{\n    {fn(t)}({g(d)});\n}}\n")


FORMAS = {
    "call0": ("addiu $sp, $sp, N ; sw $ra, ($sp) ; jal ADDR ; nop ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call0),
    "call_global": ("addiu $sp, $sp, N ; lui $a0, N ; sw $ra, ($sp) ; jal ADDR ; addiu $a0, $a0, N ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_global),
    "ret_global": ("lui $v0, N ; jr $ra ; addiu $v0, $v0, N", f_ret_global),
    "chain_a1": ("addiu $sp, $sp, N ; sw $s0, ($sp) ; sw $ra, N($sp) ; jal ADDR ; move $s0, $a1 ; move $a0, $v0 ; jal ADDR ; move $a1, $s0 ; lw $s0, ($sp) ; lw $ra, N($sp) ; jr $ra ; addiu $sp, $sp, N", f_chain_a1),
    "clear_bits16": ("lhu $a2, N($a0) ; not $a1, $a1 ; and $a1, $a2, $a1 ; jr $ra ; sh $a1, N($a0)", f_clear_bits16),
    "flag8": ("andi $a2, $a1, N ; beqz $a2, ADDR ; lbu $a1, N($a0) ; ori $a1, $a1, N ; b ADDR ; andi $a1, $a1, N ; addiu $a2, $zero, -N ; and $a1, $a1, $a2 ; andi $a1, $a1, N ; jr $ra ; sb $a1, N($a0)", f_flag8),
    "chain_member_a1": ("addiu $sp, $sp, N ; sw $s0, ($sp) ; sw $ra, N($sp) ; jal ADDR ; move $s0, $a1 ; addiu $a0, $v0, N ; jal ADDR ; move $a1, $s0 ; lw $s0, ($sp) ; lw $ra, N($sp) ; jr $ra ; addiu $sp, $sp, N", f_chain_member_a1),
    "set_pair": ("ori $a0, $zero, N ; lui $a1, N ; sw $a0, N($a1) ; ori $a2, $zero, N ; addiu $a0, $a1, N ; jr $ra ; sw $a2, N($a0)", f_set_pair),
    "call_member": ("addiu $sp, $sp, N ; sw $ra, ($sp) ; jal ADDR ; addiu $a0, $a0, N ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_member),
    "call_two_globals": ("addiu $sp, $sp, N ; lui $a0, N ; sw $ra, ($sp) ; jal ADDR ; addiu $a0, $a0, N ; lui $a0, N ; jal ADDR ; addiu $a0, $a0, N ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_two_globals),
    "call_ret_self": ("addiu $sp, $sp, N ; sw $s0, ($sp) ; sw $ra, N($sp) ; jal ADDR ; move $s0, $a0 ; move $v0, $s0 ; lw $s0, ($sp) ; lw $ra, N($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_ret_self),
    "ret_call_u8": ("addiu $sp, $sp, N ; sw $ra, ($sp) ; jal ADDR ; nop ; lbu $v0, N($v0) ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_ret_call_u8),
    "call_of_call": ("addiu $sp, $sp, N ; sw $ra, ($sp) ; jal ADDR ; nop ; jal ADDR ; move $a0, $v0 ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_of_call),
    "set_u8": ("andi $a1, $a1, N ; jr $ra ; sb $a1, N($a0)", f_set_u8),
    "call_twice_self": ("addiu $sp, $sp, N ; sw $s0, ($sp) ; sw $ra, N($sp) ; jal ADDR ; move $s0, $a0 ; jal ADDR ; move $a0, $s0 ; lw $s0, ($sp) ; lw $ra, N($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_twice_self),
    "call_set_u8": ("addiu $sp, $sp, N ; sw $s0, ($sp) ; sw $ra, N($sp) ; jal ADDR ; move $s0, $a1 ; sb $s0, N($v0) ; lw $s0, ($sp) ; lw $ra, N($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_set_u8),
    "set_const_u8": ("ori $a1, $zero, N ; jr $ra ; sb $a1, N($a0)", f_set_const_u8),
    "ret_global_u32": ("lui $a0, N ; jr $ra ; lw $v0, N($a0)", f_ret_global_u32),
    "call_global_ptr": ("addiu $sp, $sp, N ; lui $a0, N ; sw $ra, ($sp) ; jal ADDR ; lw $a0, N($a0) ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_global_ptr),
}


def candidatas(eb):
    """{forma: [(Func, Ops)]} para as funções ainda fora de funcs.txt."""
    feitos = {a for _, a, _ in load_funcs()}
    por_chave = {v[0]: k for k, v in FORMAS.items()}
    out = {k: [] for k in FORMAS}
    for f in scan.scan():
        if f.addr in feitos or f.cls == "L" or f.addr >= LIBC_INICIO or f.size > 0x80:
            continue
        linhas = disasm_lines(eb.read(f.addr, f.size), f.addr)
        chave = " ; ".join(normalizar(t) for _, t in linhas)
        if chave in por_chave:
            out[por_chave[chave]].append((f, Ops(f, linhas)))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("forma", nargs="?")
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--max", type=int)
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    eb = Eboot(load_config()["EBOOT"])
    cands = candidatas(eb)
    if args.list or not args.forma:
        for k, v in sorted(cands.items(), key=lambda kv: -len(kv[1])):
            print(f"{len(v):5}  {k}")
        return
    formas = list(FORMAS) if args.forma == "all" else [args.forma]
    novos = []
    for k in formas:
        gerador = FORMAS[k][1]
        for f, o in cands[k][:args.max]:
            nome = f"func_{f.addr:08X}"
            corpo = gerador(o, nome)
            if corpo is None:
                continue
            novos.append(nome)
            if args.dry_run:
                continue
            src = os.path.join(ROOT, "src", nome + ".c")
            if not os.path.exists(src) and not os.path.exists(src[:-2] + ".cpp"):
                with open(src, "w", encoding="utf-8") as fs:
                    fs.write('#include "types.h"\n\n' + corpo)
            with open(os.path.join(ROOT, "funcs.txt"), "a", encoding="utf-8") as fl:
                fl.write(f"{nome} {f.addr:08X} {f.size:X}\n")
    print(" ".join(novos) if args.dry_run else f"{len(novos)} funções geradas: {' '.join(novos)}")


if __name__ == "__main__":
    main()
