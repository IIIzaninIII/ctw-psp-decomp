#!/usr/bin/env python3
"""Gera o C de famílias de funções pequenas com a mesma "forma" (mesmas instruções, só mudam
offsets, constantes, alvos de jal e endereços de globais).

Uso:
  tools/genfamilies.py --list                  formas conhecidas e quantas funções cada uma pega
  tools/genfamilies.py FORMA [--max N] [--dry-run]
                                               gera src/ e registra em funcs.txt
  tools/genfamilies.py all                     todas as formas

Cada forma é uma lista de instruções normalizadas (números viram N, endereços viram ADDR), ou
"@ENDEREÇO" de uma função de exemplo, e um gerador que recebe os operandos da função e devolve o corpo em C. Antes de gerar uma família
inteira, confira algumas com check.py; formas que não casam devem ser corrigidas aqui. Um
gerador que devolve texto começando com "//cpp" gera um .cpp (ex.: destrutores).
Nomes de tipos e globais são provisórios (S_<endereço>, D_<endereço>, func_<endereço>).
Os globais saem declarados no próprio fonte e, no fim, tools/globals.py os move para
include/globals.h (uma declaração por endereço).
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
LIBC_FIM = 0x08B19874     # depois da libc e das bibliotecas GCC vem o linkonce.t (métodos inline do jogo)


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


def f_ctor_vtbl(o, nome):
    t, d, off = o.n(3), o.hi_lo(5, 6), o.n(7, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "void*", "vtbl")]) + (
        f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
        f"// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.\n"
        f"{S}* {nome}({S}* p) {{\n    {fn(t)}(p);\n    p->vtbl = {g(d)};\n    return p;\n}}\n")


def f_chain_u8(o, nome):
    t1, t2 = o.n(3), o.n(6)
    return (f"void* {fn(t1)}();\nvoid {fn(t2)}();\n\n"
            f"void {nome}(void* a, u8 b) {{\n    {fn(t2)}({fn(t1)}(a), b);\n}}\n")


def f_call_set_u8u(o, nome):
    t, off = o.n(3), o.n(6, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"{S}* {fn(t)}();\n\nstatic __inline void set({S}* p, u8 v) {{\n    p->f = v;\n}}\n\n"
        f"void {nome}(void* a, u8 v) {{\n    set({fn(t)}(a), v);\n}}\n")


def f_ret_call_idx_u8(o, nome):
    t, off = o.n(3), o.n(6, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f[1]")]) + (
        f"{S}* {fn(t)}();\n\nu8 {nome}(void* a, s32 i) {{\n    return {fn(t)}(a)->f[i];\n}}\n")


def f_deref_ptr(o, nome):
    off = o.n(0, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u32*", "q")]) + f"u32 {nome}({S}* p) {{\n    return *p->q;\n}}\n"


def f_dtor_trivial(o, nome):
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n"
            f"// Destrutor sem vtable e sem membros a destruir: o corpo é só o \"delete this\" opcional.\n"
            f"class {C} {{\npublic:\n    ~{C}();\n}};\n\n{C}::~{C}() {{\n}}\n")


def f_dtor_derived(o, nome):
    vt, off, base = o.hi_lo(7, 8), o.n(9, 0), o.n(11)
    B, C = f"C_{base:08X}", f"C_{vt:08X}"
    pad = f"    u8 pad[0x{off:X}];\n" if off else ""
    return ("//cpp\n"
            f"// Destrutor implícito de uma subclasse (vtable 0x{vt:08X}) sem membros próprios: grava o\n"
            f"// vptr, chama o destrutor da base ({fn(base)}) e faz o \"delete this\" opcional.\n"
            f"// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x{off:X}.\n"
            f"class {B} {{\npublic:\n{pad}    virtual ~{B}();\n}};\n\n"
            f"class {C} : public {B} {{\npublic:\n    virtual ~{C}();\n}};\n\n"
            f"{C}::~{C}() {{\n}}\n")


def f_dtor_derived2(o, nome):
    vt, vtp, off, base = o.hi_lo(7, 8), o.hi_lo(11, 12), o.n(10, 0), o.n(15)
    B, P, C = f"C_{base:08X}", f"C_{vtp:08X}", f"C_{vt:08X}"
    pad = f"    u8 pad[0x{off:X}];\n" if off else ""
    return ("//cpp\n"
            f"// Destrutor implícito de uma subclasse em dois níveis (vtable 0x{vt:08X}) sem membros: grava o\n"
            f"// vptr, roda o destrutor inline da classe intermediária (vtable 0x{vtp:08X}) e o da base\n"
            f"// ({fn(base)}), depois o \"delete this\" opcional.\n"
            f"class {B} {{\npublic:\n{pad}    virtual ~{B}();\n}};\n\n"
            f"class {P} : public {B} {{\npublic:\n    virtual ~{P}() {{}}\n}};\n\n"
            f"class {C} : public {P} {{\npublic:\n    virtual ~{C}();\n}};\n\n"
            f"{C}::~{C}() {{\n}}\n")


def f_dtor_arr_member(o, nome):
    vt, off = o.hi_lo(7, 8), o.n(9, 0)
    aoff, cnt, tam, edtor = o.n(11, -1), o.n(12, -1), o.n(13, -1), o.hi_lo(10, 17)
    moff, mdtor = o.n(18, -1), o.n(19)
    vtp, base = o.hi_lo(23, 24), o.n(27)
    B, P, C = f"C_{base:08X}", f"C_{vtp:08X}", f"C_{vt:08X}"
    M, E = f"C_{mdtor:08X}", f"C_{edtor:08X}"
    fim_b = off + 4
    pad = f"    u8 pad[0x{off:X}];\n" if off else ""
    return ("//cpp\n"
            f"// Destrutor implícito de {C} : {P} : base ({fn(base)}). Membros: um objeto em 0x{moff:X}\n"
            f"// com destrutor fora de linha ({fn(mdtor)}, chamado com flag 2) e um array de {cnt}\n"
            f"// objetos de 0x{tam:X} bytes em 0x{aoff:X}, destruído pelo helper de arrays do runtime\n"
            f"// (func_08B15514) com o destrutor deles ({fn(edtor)}). Classes nomeadas pelo destrutor.\n"
            f"class {M} {{\npublic:\n    u32 f_0;\n    virtual ~{M}();\n}};\n\n"
            f"class {E} {{\npublic:\n    u32 f_0;\n    virtual ~{E}();\n    u8 pad[0x{tam - 8:X}];\n}};\n\n"
            f"class {B} {{\npublic:\n{pad}    virtual ~{B}();\n}};\n\n"
            f"class {P} : public {B} {{\npublic:\n    virtual ~{P}() {{}}\n}};\n\n"
            f"class {C} : public {P} {{\npublic:\n"
            f"    u8 pad{fim_b:X}[0x{moff - fim_b:X}];\n    {M} f_{moff:X};\n"
            f"    u8 pad{moff + 8:X}[0x{aoff - moff - 8:X}];\n    {E} f_{aoff:X}[{cnt}];\n"
            f"    virtual ~{C}();\n}};\n\n{C}::~{C}() {{\n}}\n")


def f_dtor_ref_member(o, nome):
    vt, off, moff = o.hi_lo(7, 8), o.n(9, 0), o.n(10, -1)
    vtp, base = o.hi_lo(23, 24), o.n(27)
    P, C = f"C_{vtp:08X}", f"C_{vt:08X}"
    if base == 0x08A35EB4:
        B, decl_b, fim_b = "Task", "", 0x24
    else:
        B, fim_b = f"C_{base:08X}", off + 4
        pad = f"    u8 pad[0x{off:X}];\n" if off else ""
        decl_b = f"class {B} {{\npublic:\n{pad}    virtual ~{B}();\n}};\n\n"
    return ("//cpp\n#include \"task.h\"\n\n"
            f"// Destrutor implícito de {C} : {P} : {B}, com um handle (Ref3, task.h) em 0x{moff:X}.\n"
            + decl_b +
            f"class {P} : public {B} {{\npublic:\n    virtual ~{P}() {{}}\n}};\n\n"
            f"class {C} : public {P} {{\npublic:\n"
            f"    u8 pad{fim_b:X}[0x{moff - fim_b:X}];\n    Ref3 f_{moff:X};\n"
            f"    virtual ~{C}();\n}};\n\n{C}::~{C}() {{\n}}\n")


def f_set_global_u8_inline(o, nome):
    d, off = o.hi_lo(1, 3), o.n(5, 0)
    G = f"G_{d:08X}"
    return st(G, [(off, "u8", "f")]) + (
        f"extern {G} {g(d)};\n\nstatic __inline void set(u8* p, u8 v) {{\n    *p = v;\n}}\n\n"
        f"// $a0 (this) é ignorado. O setter inline com u8 gera o segundo andi 0xff.\n"
        f"void {nome}(void* self, u8 v) {{\n    set(&{g(d)}.f, v);\n}}\n")


def f_call_global_a0(o, nome):
    t, d = o.n(4), o.hi_lo(2, 5)
    return (f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
            f"void {nome}(void* p) {{\n    {fn(t)}({g(d)}, p);\n}}\n")


def f_s16_out(o, nome):
    off = o.n(0, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "s16", "f")]) + (
        f"static __inline void put(s32* out, s16 v) {{\n    *out = v;\n}}\n\n"
        f"void {nome}({S}* p, s32* out) {{\n    put(out, p->f);\n}}\n")


def f_call_globalptr_u8(o, nome):
    t, d = o.n(4), o.hi_lo(1, 5)
    return (f"extern void* {g(d)};\nvoid {fn(t)}();\n\n"
            f"// $a0 (this) é ignorado.\nvoid {nome}(void* self, u8 v) {{\n    {fn(t)}({g(d)}, v);\n}}\n")


def f_call_a0_global(o, nome):
    t, d = o.n(3), o.hi_lo(1, 4)
    return (f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
            f"void {nome}(void* p) {{\n    {fn(t)}(p, {g(d)});\n}}\n")


def f_call_set_const_u8(o, nome):
    t, c, off = o.n(3), o.n(5, -1), o.n(6, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u8", "f")]) + (
        f"void {fn(t)}();\n\nvoid {nome}({S}* p) {{\n    {fn(t)}(p);\n    p->f = {c};\n}}\n")


def f_field_out(o, nome):
    off = o.n(0, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u32", "f")]) + f"void {nome}({S}* p, u32* out) {{\n    *out = p->f;\n}}\n"


def f_call_a0_zero(o, nome):
    t = o.n(2)
    return f"void {fn(t)}();\n\nvoid {nome}(void* p) {{\n    {fn(t)}(p, 0);\n}}\n"


def f_call4_const(o, nome):
    t, d1, d2, c1, c2 = o.n(7), o.hi_lo(1, 5), o.hi_lo(2, 8), o.n(3, -1), o.n(4, -1)
    return (f"extern u8 {g(d1)}[];\nextern u8 {g(d2)}[];\nvoid {fn(t)}();\n\n"
            f"void {nome}(void) {{\n    {fn(t)}({g(d1)}, {c1}, {c2}, {g(d2)});\n}}\n")


def f_call_a0_0_n(o, nome):
    t, c = o.n(3), o.n(4, -1)
    return f"void {fn(t)}();\n\nvoid {nome}(void* p) {{\n    {fn(t)}(p, 0, {c});\n}}\n"


def f_call5_const(o, nome):
    t = o.n(8)
    d1, d2 = o.hi_lo(1, 6), o.hi_lo(2, 9)
    c1, c2, c3 = o.n(3, -1), o.n(4, -1), o.n(5, -1)
    return (f"extern u8 {g(d1)}[];\nextern u8 {g(d2)}[];\nvoid {fn(t)}();\n\n"
            f"void {nome}(void) {{\n    {fn(t)}({g(d1)}, {c1}, {c2}, {c3}, {g(d2)});\n}}\n")


def f_ret_global_field(o, nome):
    d, off = o.hi_lo(0, 1), o.n(3, 0)
    G = f"G_{d:08X}"
    return st(G, [(off, "u32", "f")]) + (
        f"extern {G} {g(d)};\n\nu32 {nome}(void) {{\n    return {g(d)}.f;\n}}\n")


def f_set_const_u32(o, nome):
    c, off = o.n(0, -1), o.n(2, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u32", "f")]) + f"void {nome}({S}* p) {{\n    p->f = {c};\n}}\n"


def f_ret_call_u32(o, nome):
    t, off = o.n(2), o.n(4, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(off, "u32", "f")]) + (
        f"{S}* {fn(t)}();\n\nu32 {nome}(void) {{\n    return {fn(t)}()->f;\n}}\n")


def f_call_deref(o, nome):
    t = o.n(2)
    return f"void {fn(t)}();\n\nvoid {nome}(void** p) {{\n    {fn(t)}(*p);\n}}\n"


def f_call_global_u8(o, nome):
    t, d = o.n(4), o.hi_lo(1, 5)
    return (f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
            f"// $a0 (this) é ignorado.\nvoid {nome}(void* self, u8 v) {{\n    {fn(t)}({g(d)}, v);\n}}\n")


def f_zero_two(o, nome):
    o1, o2 = o.n(0, 0), o.n(2, 0)
    S = f"S_{o.f.addr:08X}"
    return st(S, [(o1, "u32", "a"), (o2, "u32", "b")]) + (
        f"void {nome}({S}* p) {{\n    p->a = 0;\n    p->b = 0;\n}}\n")


# ---------------------------------------------------------------- folhas (lote 10)
# Formas de folhas curtas: leitura/escrita de campos e globais, comparações, cópias.

def mo(o, i):
    """Offset do operando de memória da instrução i (0 quando é só '($rX)')."""
    m = re.search(r"(-?0x[0-9a-f]+|-?\d+)?\(\$", o.l[i])
    return int(m.group(1), 0) if m and m.group(1) else 0


def S_(o):
    return f"S_{o.f.addr:08X}"


def gl(o, i_lui, i_lo, tipo):
    d = o.hi_lo(i_lui, i_lo)
    return d, f"extern {tipo} {g(d)};\n"


def f_ret_self_zero(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u32", "a")]) + f"{S}* {nome}({S}* p) {{\n    p->a = 0;\n    return p;\n}}\n"


def f_ret_self_zero2(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u32", "a"), (mo(o, 1), "u32", "b")]) + (
        f"{S}* {nome}({S}* p) {{\n    p->a = 0;\n    p->b = 0;\n    return p;\n}}\n")


def f_ret_self_const(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "u32", "a")]) + (
        f"{S}* {nome}({S}* p) {{\n    p->a = {o.n(0, -1)};\n    return p;\n}}\n")


def f_ret_self_addr(o, nome):
    S = S_(o)
    d = o.hi_lo(0, 1)
    return st(S, [(mo(o, 2), "void*", "a")]) + (
        f"extern u8 {g(d)}[];\n\n{S}* {nome}({S}* p) {{\n    p->a = {g(d)};\n    return p;\n}}\n")


def _cmp(o, nome, i_ld, tipo, expr):
    S = S_(o)
    return st(S, [(mo(o, i_ld), tipo, "f")]) + f"s32 {nome}({S}* p) {{\n    return {expr};\n}}\n"


def f_nz_u32(o, nome):
    return _cmp(o, nome, 0, "u32", "p->f != 0")


def f_nz_u8(o, nome):
    return _cmp(o, nome, 0, "u8", "p->f != 0")


def f_lt_s32(o, nome):
    return _cmp(o, nome, 0, "s32", f"p->f < {o.n(2, -1)}")


def f_lt_u32(o, nome):
    return _cmp(o, nome, 0, "u32", f"p->f < {o.n(2, -1)}U")


def f_lt_u8(o, nome):
    n = o.n(2, -1)     # sltiu: u8 vira int, então só "== 0" sai sem sinal
    return _cmp(o, nome, 0, "u8", "p->f == 0" if n == 1 else f"(u32)p->f < {n}U")


def f_eq_u32(o, nome):
    return _cmp(o, nome, 0, "u32", f"p->f == {o.n(1, -1)}")


def f_test_bit(o, nome):
    return _cmp(o, nome, 0, "u32", f"(p->f & 0x{o.n(1, -1):X}) != 0")


def f_test_bit_clear_u8(o, nome):
    return _cmp(o, nome, 0, "u8", f"(p->f & 0x{o.n(1, -1):X}) == 0")


def f_ge_s32(o, nome):
    return _cmp(o, nome, 0, "s32", f"p->f >= {o.n(1, -1)}")


def f_nz_deref(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u32*", "q")]) + f"s32 {nome}({S}* p) {{\n    return *p->q != 0;\n}}\n"


def f_sub_fields(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "s32", "a"), (mo(o, 1), "s32", "b")]) + (
        f"s32 {nome}({S}* p) {{\n    return p->a - p->b;\n}}\n")


def f_sub_deref(o, nome):
    return f"s32 {nome}(s32* a, s32* b) {{\n    return *a - *b;\n}}\n"


def f_eq_deref(o, nome):
    return f"s32 {nome}(u32* a, u32* b) {{\n    return *a == *b;\n}}\n"


def f_ne_deref_global(o, nome):
    d, decl = gl(o, 1, 2, "u32")
    return decl + f"\ns32 {nome}(u32* a) {{\n    return *a != {g(d)};\n}}\n"


def f_copy3(o, nome):
    """Três palavras de um struct para outro; o destino é o registrador das sw."""
    src = re.search(r"\((\$a\d)\)", o.l[0]).group(1)
    S, T = S_(o), f"T_{o.f.addr:08X}"
    a = [mo(o, 0), mo(o, 2), mo(o, 4)]
    b = [mo(o, 1), mo(o, 3), mo(o, 6)]
    tipos = st(S, [(x, "u32", f"s{k}") for k, x in enumerate(a)]) + st(T, [(x, "u32", f"d{k}") for k, x in enumerate(b)])
    if src == "$a0":
        sig, s, d = f"{S}* p, {T}* o", "p", "o"
    else:
        sig, s, d = f"{T}* o, {S}* p", "p", "o"
    corpo = "".join(f"    {d}->d{k} = {s}->s{k};\n" for k in range(3))
    return tipos + f"void {nome}({sig}) {{\n{corpo}}}\n"


def f_set2_args(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u32", "a"), (mo(o, 2), "u32", "b")]) + (
        f"void {nome}({S}* p, u32 a, u32 b) {{\n    p->a = a;\n    p->b = b;\n}}\n")


def f_set_deref_arg(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 2), "u32", "f")]) + f"void {nome}({S}* p, u32* v) {{\n    p->f = *v;\n}}\n"


def f_set2_deref_args(o, nome):
    """lw a2,(a2); sw a2,X(a0); lw a1,(a1); sw a1,Y(a0): o segundo argumento é gravado por último."""
    S = S_(o)
    return st(S, [(mo(o, 4), "u32", "a"), (mo(o, 1), "u32", "b")]) + (
        f"void {nome}({S}* p, u32* a, u32* b) {{\n    p->b = *b;\n    p->a = *a;\n}}\n")


def f_set2_deref_args_fwd(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "u32", "a"), (mo(o, 4), "u32", "b")]) + (
        f"void {nome}({S}* p, u32* a, u32* b) {{\n    p->a = *a;\n    p->b = *b;\n}}\n")


def f_out_field(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u32", "f")]) + f"void {nome}({S}* p, u32* out) {{\n    *out = p->f;\n}}\n"


def f_out_field_field(o, nome):
    S, T = S_(o), f"T_{o.f.addr:08X}"
    return (st(T, [(mo(o, 1), "u32", "f")]) + st(S, [(mo(o, 0), f"{T}*", "q")]) +
            f"void {nome}({S}* p, u32* out) {{\n    *out = p->q->f;\n}}\n")



def f_set_u8_inline(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 3), "u8", "f")]) + (
        f"static __inline void set({S}* p, u8 v) {{\n    p->f = v;\n}}\n\n"
        f"void {nome}({S}* p, u8 v) {{\n    set(p, v);\n}}\n")


def f_set_const_u16(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 2), "u16", "f")]) + f"void {nome}({S}* p) {{\n    p->f = {o.n(0, -1)};\n}}\n"


def f_out_const_u16(o, nome):
    return f"// $a0 (this) é ignorado.\nvoid {nome}(void* self, u16* out) {{\n    *out = {o.n(0, -1)};\n}}\n"


def f_set_const_u32_0(o, nome):
    return f"void {nome}(u32* p) {{\n    *p = {o.n(0, -1)};\n}}\n"


def f_field_inc(o, nome):
    S = S_(o)
    k = o.n(1, -1)
    op = f"+= {k}" if k > 0 else f"-= {-k}"
    return st(S, [(mo(o, 0), "s32", "f")]) + f"void {nome}({S}* p) {{\n    p->f {op};\n}}\n"


def f_set_u8_u32(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "u8", "a"), (mo(o, 3), "u32", "b")]) + (
        f"void {nome}({S}* p) {{\n    p->a = {o.n(0, -1)};\n    p->b = 0;\n}}\n")


def f_set_u32_u32(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "u32", "a"), (mo(o, 3), "u32", "b")]) + (
        f"void {nome}({S}* p) {{\n    p->a = {o.n(0, -1)};\n    p->b = 0;\n}}\n")


def f_set_global_field(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 3), "u32", "f")]) + (
        f"extern u32 {g(o.hi_lo(0, 1))};\n\nvoid {nome}({S}* p) {{\n    p->f = {g(o.hi_lo(0, 1))};\n}}\n")


def f_zero_loop(o, nome):
    S = S_(o)
    n = o.n(3, -1)
    return st(S, [(mo(o, 1), "u32", f"a[{n}]")]) + (
        f"void {nome}({S}* p) {{\n    u32 i;\n\n    for (i = 0; i < {n}; i++) {{\n        p->a[i] = 0;\n    }}\n}}\n")


def f_idx_ptr(o, nome):
    S, E = S_(o), f"E_{o.f.addr:08X}"
    tam = 1 << o.n(1, -1)
    return (f"typedef struct {{ u8 d[0x{tam:X}]; }} {E};\n" + st(S, [(mo(o, 0), f"{E}*", "a")]) +
            f"{E}* {nome}({S}* p, s32 i) {{\n    return &p->a[i];\n}}\n")


def f_idx_ptr_arg(o, nome):
    E = f"E_{o.f.addr:08X}"
    tam = 1 << o.n(0, -1)
    return f"typedef struct {{ u8 d[0x{tam:X}]; }} {E};\n\n{E}* {nome}({E}* p, s32 i) {{\n    return &p[i];\n}}\n"


def f_set_idx(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 3), "u32", "a[1]")]) + (
        f"void {nome}({S}* p, s32 i, u32 v) {{\n    p->a[i] = v;\n}}\n")


def f_unlink(o, nome):
    S = S_(o)
    return (f"typedef struct {S} {{ struct {S}* next; struct {S}* prev; }} {S};\n\n"
            f"void {nome}({S}* p) {{\n    p->next->prev = p->prev;\n    p->prev->next = p->next;\n    p->next = 0;\n}}\n")


def f_glob_u8_set(o, nome):
    d, decl = gl(o, 1, 3, "u8")
    return decl + f"\nvoid {nome}(u8 v) {{\n    {g(d)} = v;\n}}\n"


def f_glob_u8_set_inline(o, nome):
    d, decl = gl(o, 2, 4, "u8")
    return decl + (f"\nstatic __inline void set(u8 v) {{\n    {g(d)} = v;\n}}\n\n"
                   f"// $a0 (this) é ignorado.\nvoid {nome}(void* self, u8 v) {{\n    set(v);\n}}\n")


def f_glob_u8_zero(o, nome):
    d, decl = gl(o, 0, 2, "u8")
    return decl + f"\nvoid {nome}(void) {{\n    {g(d)} = 0;\n}}\n"


def f_glob_u16_zero(o, nome):
    d, decl = gl(o, 0, 2, "u16")
    return decl + f"\nvoid {nome}(void) {{\n    {g(d)} = 0;\n}}\n"


def f_glob_u32_zero(o, nome):
    d, decl = gl(o, 0, 2, "u32")
    return decl + f"\nvoid {nome}(void) {{\n    {g(d)} = 0;\n}}\n"


def f_glob_u32_set(o, nome):
    d, decl = gl(o, 0, 2, "u32")
    return decl + f"\nvoid {nome}(u32 v) {{\n    {g(d)} = v;\n}}\n"


def f_glob_u32_const(o, nome):
    d, decl = gl(o, 1, 3, "u32")
    return decl + f"\nvoid {nome}(void) {{\n    {g(d)} = {o.n(0, -1)};\n}}\n"


def f_glob_u8_const(o, nome):
    d, decl = gl(o, 1, 3, "u8")
    return decl + f"\nvoid {nome}(void) {{\n    {g(d)} = {o.n(0, -1)};\n}}\n"


def f_glob_u8_get(o, nome):
    d, decl = gl(o, 0, 2, "u8")
    return decl + f"\nu8 {nome}(void) {{\n    return {g(d)};\n}}\n"


def f_glob_copy_u32(o, nome):
    s, d = o.hi_lo(0, 1), o.hi_lo(2, 4)
    return (f"extern u32 {g(s)};\nextern u32 {g(d)};\n\n"
            f"void {nome}(void) {{\n    {g(d)} = {g(s)};\n}}\n")


def _glob_field(o, nome, i_lui, i_lo, i_mem, tipo):
    d = o.hi_lo(i_lui, i_lo)
    G = f"G_{d:08X}"
    return st(G, [(mo(o, i_mem), tipo, "f")]) + f"extern {G} {g(d)};\n\n", G, d


def f_glob_field_u8_get(o, nome):
    pre, G, d = _glob_field(o, nome, 0, 1, 3, "u8")
    return pre + f"u8 {nome}(void) {{\n    return {g(d)}.f;\n}}\n"


def f_glob_field_u16_get(o, nome):
    pre, G, d = _glob_field(o, nome, 0, 1, 3, "u16")
    return pre + f"u16 {nome}(void) {{\n    return {g(d)}.f;\n}}\n"


def f_glob_field_addr(o, nome):
    d = o.hi_lo(0, 1)
    G = f"G_{d:08X}"
    return st(G, [(o.n(3, -1), "u8", "f")]) + (
        f"extern {G} {g(d)};\n\nu8* {nome}(void) {{\n    return &{g(d)}.f;\n}}\n")


def f_glob_field_set_a1(o, nome):
    pre, G, d = _glob_field(o, nome, 0, 1, 3, "u32")
    return pre + f"// $a0 (this) é ignorado.\nvoid {nome}(void* self, u32 v) {{\n    {g(d)}.f = v;\n}}\n"


def f_glob_field_u8_const(o, nome):
    pre, G, d = _glob_field(o, nome, 0, 2, 4, "u8")
    return pre + f"void {nome}(void) {{\n    {g(d)}.f = {o.n(1, -1)};\n}}\n"


def f_glob_arr_u8_get(o, nome):
    d = o.hi_lo(0, 1)
    return f"extern u8 {g(d)}[];\n\nu8 {nome}(s32 i) {{\n    return {g(d)}[i];\n}}\n"


def f_glob_arr_u8_get_a1(o, nome):
    d = o.hi_lo(0, 1)
    return f"extern u8 {g(d)}[];\n\n// $a0 (this) é ignorado.\nu8 {nome}(void* self, s32 i) {{\n    return {g(d)}[i];\n}}\n"


def f_deref_s16(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 2), "s16", "f")]) + f"s32 {nome}({S}** p) {{\n    return (*p)->f;\n}}\n"


def f_u8_lt_self(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 0), "u8", "f")]) + f"void {nome}({S}* p) {{\n    p->f = p->f == 0;\n}}\n"


def f_nop(o, nome):
    return f"void {nome}(void) {{\n}}\n"


def f_self_bits(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "s16", "a"), (mo(o, 0), "s16", "b")]) + (
        f"{S}* {nome}({S}* p) {{\n    p->a = 0;\n    p->b |= 0x{o.n(2, -1):X};\n    return p;\n}}\n")


NOVAS = {
    "ret_self_zero": ["@088474FC", "@088CE178"],
    "ret_self_zero2": ["@0881BE20"],
    "ret_self_const": ["@08B2408C"],
    "ret_self_addr": ["@08A12B54"],
    "nz_u32": ["@088CFEC0", "@08A0DBA4"],
    "nz_u8": ["@08862D00"],
    "lt_s32": ["@0894FB78"],
    "lt_u32": ["@0889E0EC"],
    "lt_u8": ["@08849BA8"],
    "eq_u32": ["@08849BB4"],
    "test_bit": ["@088B051C"],
    "test_bit_clear_u8": ["@0899B600"],
    "ge_s32": ["@089C7448"],
    "nz_deref": ["@08811984"],
    "sub_fields": ["@08908264"],
    "sub_deref": ["@088F08D0"],
    "eq_deref": ["@08A0D168"],
    "ne_deref_global": ["@08A0D744"],
    "copy3": ["@08825910", "@089FE844"],
    "set2_args": ["@088DD704"],
    "set_deref_arg": ["@0884ED24"],
    "set2_deref_args": ["@0884ED10"],
    "set2_deref_args_fwd": ["@08973C94"],
    "out_field": ["@08816E74"],
    "out_field_field": ["@08891638"],
    "set_u8_inline": ["@08840D54"],
    "set_const_u16": ["@08895014"],
    "out_const_u16": ["@0885C538"],
    "set_const_u32_0": ["@08991E20"],
    "field_inc": ["@08A760BC", "@08A760CC"],
    "set_u8_u32": ["@08932F58"],
    "set_u32_u32": ["@088D02EC"],
    "set_global_field": ["@088707A8"],
    "zero_loop": ["@088393E8"],
    "idx_ptr": ["@08944818", "@08B1DB58"],
    "idx_ptr_arg": ["@08926A04"],
    "set_idx": ["@088393D8"],
    "unlink": ["@08944E90"],
    "glob_u8_set": ["@0885280C"],
    "glob_u8_set_inline": ["@08A45CD4"],
    "glob_u8_zero": ["@088FE108"],
    "glob_u16_zero": ["@088C0F8C"],
    "glob_u32_zero": ["@089D4F60"],
    "glob_u32_set": ["@0890CDD4"],
    "glob_u32_const": ["@08935EAC"],
    "glob_u8_const": ["@08A6BF88"],
    "glob_u8_get": ["@0885281C"],
    "glob_copy_u32": ["@088108A0"],
    "glob_field_u8_get": ["@08A13244"],
    "glob_field_u16_get": ["@089D7DD4"],
    "glob_field_addr": ["@08A05F18"],
    "glob_field_set_a1": ["@08A2CE9C"],
    "glob_field_u8_const": ["@08A07994"],
    "glob_arr_u8_get": ["@08919B94"],
    "glob_arr_u8_get_a1": ["@08AC4BA0"],
    "deref_s16": ["@08A79638"],
    "u8_lt_self": ["@08893920"],
    "nop": ["@08B14CC4"],
    "self_bits": ["@08B1A13C"],
}


# ---------------------------------------------------------------- classe C (lote 11)

def vclasse(C, vptr, slot, proto="void", args=""):
    """Classe com vptr no offset `vptr` e o virtual pedido na entrada da vtable (+8+8*i)."""
    i = (slot - 8) // 8
    corpo = f"class {C} {{\npublic:\n"
    if vptr:
        corpo += f"    u8 pad[0x{vptr:X}];\n"
    corpo += "".join(f"    virtual void v{k:02}();\n" for k in range(i))
    corpo += f"    virtual {proto} Virt({args});\n}};\n\n"
    return corpo


def f_call_a2_const(o, nome):
    t = o.n(2)
    return f"s32 {fn(t)}();\n\ns32 {nome}(s32 a, s32 b) {{\n    return {fn(t)}(a, b, {o.n(3, -1)});\n}}\n"


def f_call_a3_t0(o, nome):
    t = o.n(3)
    return (f"s32 {fn(t)}();\n\ns32 {nome}(s32 a, s32 b, s32 c) {{\n"
            f"    return {fn(t)}(a, b, c, {o.n(1, -1)}, 0);\n}}\n")


def f_call_skip_a0(o, nome):
    t = o.n(2)
    return f"s32 {fn(t)}();\n\n// $a0 (this) é ignorado.\ns32 {nome}(void* self, s32 b) {{\n    return {fn(t)}(b);\n}}\n"


def f_call_zero_n_self(o, nome):
    t = o.n(5)
    return (f"void {fn(t)}();\n\nvoid* {nome}(void* p) {{\n    {fn(t)}(p, 0, {o.n(6, -1)});\n    return p;\n}}\n")


def f_call_idx16_get(o, nome):
    t, off = o.n(3), o.n(7, 0)
    S = S_(o)
    return st(S, [(off, "u16", "f[1]")]) + (
        f"{S}* {fn(t)}();\n\nu16 {nome}(void* a, s32 i) {{\n    return {fn(t)}(a)->f[i];\n}}\n")


def f_call_idx16_set(o, nome):
    t, off = o.n(5), o.n(9, 0)
    S = S_(o)
    return st(S, [(off, "u16", "f[1]")]) + (
        f"{S}* {fn(t)}();\n\nvoid {nome}(void* a, s32 i, s32 v) {{\n    {fn(t)}(a)->f[i] = v;\n}}\n")


def f_call_nz_u8(o, nome):
    t, off = o.n(2), o.n(4, 0)
    S = S_(o)
    return st(S, [(off, "u8", "f")]) + (
        f"{S}* {fn(t)}();\n\ns32 {nome}(void* a) {{\n    return {fn(t)}(a)->f != 0;\n}}\n")


def f_call_then_virt(o, nome):
    t, vp, slot = o.n(3), mo(o, 5), o.n(6, -1)
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + f'extern "C" void {fn(t)}(void*);\n\n' + vclasse(C, vp, slot) +
            f'extern "C" void {nome}({C}* p) {{\n    {fn(t)}(p);\n    p->Virt();\n}}\n')


def f_virt_eq_call(o, nome):
    vp, slot, t = mo(o, 1), o.n(2, -1), o.n(9)
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + f'extern "C" s32 {fn(t)}();\n\n' + vclasse(C, vp, slot, "s32") +
            f'extern "C" s32 {nome}({C}* p) {{\n    return p->Virt() == {fn(t)}();\n}}\n')


def f_call_virt_u8(o, nome):
    t, vp, slot = o.n(3), mo(o, 5), o.n(6, -1)
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + vclasse(C, vp, slot, "void", "u8") + f'extern "C" {C}* {fn(t)}(void*);\n\n' +
            f'extern "C" void {nome}(void* a, u8 v) {{\n    {fn(t)}(a)->Virt(v);\n}}\n')


def f_call_of_table(o, nome):
    d, t1, t2 = o.hi_lo(2, 4), o.n(7), o.n(10)
    return (f"extern s32 {g(d)}[];\nvoid* {fn(t1)}();\nvoid {fn(t2)}();\n\n"
            f"void {nome}(s32* p) {{\n    {fn(t2)}({fn(t1)}({g(d)}[*p]), {o.n(11, -1)});\n}}\n")


def f_call_global_member_then_self(o, nome):
    d, off, t1, t2 = o.hi_lo(3, 7), o.n(4, -1), o.n(6), o.n(8)
    S = S_(o)
    return st(S, [(off, "u8", "f")]) + (
        f"extern u8 {g(d)}[];\nvoid {fn(t1)}();\nvoid {fn(t2)}();\n\n"
        f"void {nome}({S}* p) {{\n    {fn(t1)}({g(d)}, &p->f);\n    {fn(t2)}(p);\n}}\n")


def f_ctor_base_vtbl_init(o, nome):
    t1, d, off, t2 = o.n(3), o.hi_lo(5, 6), mo(o, 7), o.n(8)
    S = S_(o)
    return st(S, [(off, "void*", "vtbl")]) + (
        f"extern u8 {g(d)}[];\nvoid {fn(t1)}();\nvoid {fn(t2)}();\n\n"
        f"{S}* {nome}({S}* p) {{\n    {fn(t1)}(p);\n    p->vtbl = {g(d)};\n    {fn(t2)}(p);\n    return p;\n}}\n")


def f_call6_global_field(o, nome):
    off, d, n, t = mo(o, 1), o.hi_lo(2, 3), o.n(4, -1), o.n(8)
    S = S_(o)
    return st(S, [(off, "u32", "f")]) + (
        f"extern u8 {g(d)}[];\nvoid {fn(t)}();\n\n"
        f"void {nome}({S}* p) {{\n    {fn(t)}({g(d)}, {n}, p->f, 0, 0, 0);\n}}\n")


def f_ref_ctor(o, nome):
    t, off = o.n(3), mo(o, 6)
    S, T = S_(o), f"T_{o.f.addr:08X}"
    return (st(T, [(off, "s32", "refs")]) + f"typedef struct {{ {T}* p; }} {S};\n\n{T}* {fn(t)}();\n\n"
            f"{S}* {nome}({S}* r) {{\n    {T}* t = {fn(t)}();\n\n    r->p = t;\n    t->refs++;\n    return r;\n}}\n")


def f_call3_chain(o, nome):
    t1, t2, t3 = o.n(5), o.n(8), o.n(12)
    return (f"s32 {fn(t1)}();\ns32 {fn(t2)}();\nvoid {fn(t3)}();\n\n"
            f"void {nome}(s32 a, s32 b, s32 c) {{\n    s32 x = {fn(t1)}(a);\n\n"
            f"    {fn(t3)}(x, {fn(t2)}(b), c);\n}}\n")


NOVAS.update({
    "call_a2_const": ["@08894394"],
    "call_a3_t0": ["@08B1BBF0"],
    "call_skip_a0": ["@0884BF90"],
    "call_zero_n_self": ["@088A1F54"],
    "call_idx16_get": ["@08A38604"],
    "call_idx16_set": ["@08A385C8"],
    "call_nz_u8": ["@088A0E44"],
    "call_then_virt": ["@0885A2CC"],
    "virt_eq_call": ["@08B1A3C0"],
    "call_virt_u8": ["@08A10D68"],
    "call_of_table": ["@08A2ACAC"],
    "call_global_member_then_self": ["@0880B9EC"],
    "ctor_base_vtbl_init": ["@088D5838"],
    "call6_global_field": ["@08996DE0"],
    "ref_ctor": ["@08AC368C"],
    "call3_chain": ["@08A0D378"],
})


def _decl(*ts, ret="s32"):
    vistos, out = set(), ""
    for t in ts:
        if t not in vistos:
            vistos.add(t)
            out += f"{ret} {fn(t)}();\n"
    return out + "\n"


def f_call_field(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 3), "u32", "f")]) + _decl(o.n(2)) + f"void {nome}({S}* p) {{\n    {fn(o.n(2))}(p->f);\n}}\n"


def f_call_field_field(o, nome):
    S, T = S_(o), f"T_{o.f.addr:08X}"
    return (st(T, [(mo(o, 4), "u32", "f")]) + st(S, [(mo(o, 1), f"{T}*", "q")]) + _decl(o.n(3)) +
            f"void {nome}({S}* p) {{\n    {fn(o.n(3))}(p->q->f);\n}}\n")


def f_call_test_bit(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 4), "u32", "f")]) + f"{S}* {fn(o.n(2))}();\n\n" + (
        f"s32 {nome}(void* a) {{\n    return ({fn(o.n(2))}(a)->f & 0x{o.n(5, -1):X}) != 0;\n}}\n")


def f_call_global_field_addr(o, nome):
    d = o.hi_lo(1, 2)
    G = f"G_{d:08X}"
    return st(G, [(o.n(5, -1), "u8", "f")]) + f"extern {G} {g(d)};\n" + _decl(o.n(4)) + (
        f"void {nome}(void) {{\n    {fn(o.n(4))}(&{g(d)}.f);\n}}\n")


def f_ret_call_u16(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 4), "u16", "f")]) + f"{S}* {fn(o.n(2))}();\n\n" + (
        f"u16 {nome}(void* a) {{\n    return {fn(o.n(2))}(a)->f;\n}}\n")


def f_call_set_s16(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 5), "u16", "f")]) + f"{S}* {fn(o.n(3))}();\n\n" + (
        f"void {nome}(void* a, s32 v) {{\n    {fn(o.n(3))}(a)->f = v;\n}}\n")


def f_call_deref_u8(o, nome):
    return (f"void** {fn(o.n(3))}();\nvoid {fn(o.n(6))}();\n\n"
            f"void {nome}(void* a, u8 v) {{\n    {fn(o.n(6))}(*{fn(o.n(3))}(a), v);\n}}\n")


def f_member_call_u8(o, nome):
    S = S_(o)
    return st(S, [(o.n(4, -1), "u8", "f")]) + _decl(o.n(3), ret="void") + (
        f"void {nome}({S}* p, u8 v) {{\n    {fn(o.n(3))}(&p->f, v);\n}}\n")


def f_call_u8(o, nome):
    return _decl(o.n(2)) + f"s32 {nome}(s32 a, u8 b) {{\n    return {fn(o.n(2))}(a, b);\n}}\n"


def f_call_u8_u8(o, nome):
    return _decl(o.n(3)) + f"s32 {nome}(s32 a, u8 b, u8 c) {{\n    return {fn(o.n(3))}(a, b, c);\n}}\n"


def f_call_of_call_zero(o, nome):
    return _decl(o.n(2), o.n(5)) + f"void {nome}(void) {{\n    {fn(o.n(5))}({fn(o.n(2))}(), 0);\n}}\n"


def f_call_const_only(o, nome):
    return _decl(o.n(2)) + f"s32 {nome}(void) {{\n    return {fn(o.n(2))}({o.n(3, -1)});\n}}\n"


def f_call_global_n(o, nome):
    d = o.hi_lo(1, 5)
    return f"extern u8 {g(d)}[];\n" + _decl(o.n(4)) + (
        f"s32 {nome}(void) {{\n    return {fn(o.n(4))}({g(d)}, {o.n(2, -1)});\n}}\n")


def f_call_chain_a2(o, nome):
    return _decl(o.n(3), o.n(6)) + (
        f"void {nome}(s32 a, s32 b, s32 c) {{\n    {fn(o.n(6))}({fn(o.n(3))}(a, b), c);\n}}\n")


def f_call_two(o, nome):
    return _decl(o.n(2), o.n(4), ret="void") + f"void {nome}(void) {{\n    {fn(o.n(2))}();\n    {fn(o.n(4))}();\n}}\n"


def f_call_a1_const(o, nome):
    return _decl(o.n(2)) + f"s32 {nome}(s32 a) {{\n    return {fn(o.n(2))}(a, {o.n(3, -1)});\n}}\n"


def f_call_self_twice_arg(o, nome):
    return _decl(o.n(2)) + f"s32 {nome}(s32 a) {{\n    return {fn(o.n(2))}(a, a);\n}}\n"


def f_call_member_zero(o, nome):
    S = S_(o)
    return st(S, [(o.n(1, -1), "u8", "f")]) + _decl(o.n(3)) + (
        f"s32 {nome}({S}* p) {{\n    return {fn(o.n(3))}(&p->f, 0);\n}}\n")


def f_call_then_call_a1(o, nome):
    return _decl(o.n(5), o.n(8), ret="void") + (
        f"void {nome}(s32 a, s32 b) {{\n    {fn(o.n(5))}(a, b);\n    {fn(o.n(8))}(a, b);\n}}\n")


def f_call_virt(o, nome):
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + vclasse(C, mo(o, 4), o.n(5, -1)) + f'extern "C" {C}* {fn(o.n(2))}(void*);\n\n' +
            f'extern "C" void {nome}(void* a) {{\n    {fn(o.n(2))}(a)->Virt();\n}}\n')


def f_zero_u8_call(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 3), "u8", "f")]) + _decl(o.n(2), ret="void") + (
        f"void {nome}({S}* p) {{\n    p->f = 0;\n    {fn(o.n(2))}(p);\n}}\n")


def f_call_idx8_set(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 8), "u8", "f[1]")]) + f"{S}* {fn(o.n(5))}();\n\n" + (
        f"void {nome}(void* a, s32 i, u8 v) {{\n    {fn(o.n(5))}(a)->f[i] = v;\n}}\n")


def f_call_field_if(o, nome):
    S = S_(o)
    return st(S, [(mo(o, 1), "void*", "f")]) + _decl(o.n(5), ret="void") + (
        f"void {nome}({S}* p, u8 v) {{\n    if (p->f) {{\n        {fn(o.n(5))}(p->f, v);\n    }}\n}}\n")


def f_call6_global(o, nome):
    d = o.hi_lo(1, 9)
    return f"extern u8 {g(d)}[];\n" + _decl(o.n(8), ret="void") + (
        f"void {nome}(void) {{\n    {fn(o.n(8))}({g(d)}, {o.n(2, -1)}, 0, 0, 0, 0);\n}}\n")


def f_call2_chain(o, nome):
    t1, t2, t3 = o.n(3), o.n(6), o.n(9)
    return _decl(t1, t2) + f"void {fn(t3)}();\n\n" + (
        f"void {nome}(s32 a, s32 b) {{\n    s32 x = {fn(t1)}(a);\n\n    {fn(t3)}(x, {fn(t2)}(b));\n}}\n")


NOVAS.update({
    "call_field": ["@089040A8"],
    "call_field_field": ["@08A98504"],
    "call_test_bit": ["@08A10DD0"],
    "call_global_field_addr": ["@08A13354"],
    "ret_call_u16": ["@08A37F3C"],
    "call_set_s16": ["@08A38A70"],
    "call_deref_u8": ["@08A46160"],
    "member_call_u8": ["@088248E4"],
    "call_u8": ["@0888B998"],
    "call_u8_u8": ["@088A02BC"],
    "call_of_call_zero": ["@088CF698"],
    "call_const_only": ["@0890C3C4"],
    "call_global_n": ["@0899785C"],
    "call_chain_a2": ["@08A36A90"],
    "call_two": ["@08A7648C"],
    "call_a1_const": ["@08807620"],
    "call_self_twice_arg": ["@08820880"],
    "call_member_zero": ["@0883F7BC"],
    "call_then_call_a1": ["@088728DC"],
    "call_virt": ["@08A29EDC"],
    "zero_u8_call": ["@088D8B88"],
    "call_idx8_set": ["@08A382F8"],
    "call_field_if": ["@08A70DD8"],
    "call6_global": ["@088D3E04"],
    "call2_chain": ["@08A0D17C"],
})


# ---------------------------------------------------------------- classe C (lote 12)

def _S1(o, off, tipo="u8", nm="f"):
    S = S_(o)
    return S, st(S, [(off, tipo, nm)])


def f_call_member_if(o, nome):
    S, T = S_(o), f"T_{o.f.addr:08X}"
    d, t = o.hi_lo(4, 5), o.n(7)
    return (st(T, [(o.n(6, -1), "u8", "m")]) + st(S, [(mo(o, 1), f"{T}*", "q")]) +
            f"extern u8 {g(d)}[];\n" + _decl(t, ret="void") +
            f"void {nome}({S}* p) {{\n    {T}* q = p->q;\n\n    if (q) {{\n        {fn(t)}({g(d)}, &q->m);\n    }}\n}}\n")


def f_ctor_call_member4(o, nome):
    S, ty = _S1(o, o.n(4, -1))
    d, t = o.hi_lo(3, 9), o.n(8)
    return ty + f"extern u8 {g(d)}[];\n" + _decl(t, ret="void") + (
        f"{S}* {nome}({S}* p) {{\n    {fn(t)}(&p->f, {o.n(5, -1)}, {o.n(6, -1)}, {g(d)});\n    return p;\n}}\n")


def f_call6_two_globals(o, nome):
    d0, d1, t = o.hi_lo(1, 7), o.hi_lo(2, 10), o.n(9)
    return f"extern u8 {g(d0)}[];\nextern u8 {g(d1)}[];\n" + _decl(t, ret="void") + (
        f"void {nome}(void) {{\n    {fn(t)}({g(d0)}, {o.n(3, -1)}, {o.n(4, -1)}, {g(d1)}, 0, 0);\n}}\n")


def f_ctor_call_n_vtbl(o, nome):
    S, ty = _S1(o, mo(o, 8), "void*", "vtbl")
    d, t = o.hi_lo(6, 7), o.n(4)
    return ty + f"extern u8 {g(d)}[];\n" + _decl(t, ret="void") + (
        f"{S}* {nome}({S}* p) {{\n    {fn(t)}(p, {o.n(5, -1)});\n    p->vtbl = {g(d)};\n    return p;\n}}\n")


def f_call5_two_globals(o, nome):
    d0, d1, t = o.hi_lo(1, 6), o.hi_lo(2, 9), o.n(8)
    return f"extern u8 {g(d0)}[];\nextern u8 {g(d1)}[];\n" + _decl(t, ret="void") + (
        f"void {nome}(void) {{\n    {fn(t)}({g(d0)}, {o.n(3, -1)}, {o.n(4, -1)}, 0, {g(d1)});\n}}\n")


def f_call_test_s8(o, nome):
    S, ty = _S1(o, mo(o, 4), "s8")
    return ty + f"{S}* {fn(o.n(2))}();\n\n" + (
        f"s32 {nome}(void* a) {{\n    return ({fn(o.n(2))}(a, 0)->f & 0x{o.n(5, -1):X}) != 0;\n}}\n")


def f_call_nz_u32(o, nome):
    S, ty = _S1(o, mo(o, 4), "u32")
    return ty + f"{S}* {fn(o.n(2))}();\n\n" + (
        f"s32 {nome}(void* a) {{\n    return {fn(o.n(2))}(a)->f != 0;\n}}\n")


def f_call_member_n(o, nome):
    S, ty = _S1(o, o.n(1, -1))
    return ty + _decl(o.n(3)) + f"s32 {nome}({S}* p) {{\n    return {fn(o.n(3))}(&p->f, {o.n(4, -1)});\n}}\n"


def f_call_self_then_member(o, nome):
    S, ty = _S1(o, o.n(6, -1))
    return ty + _decl(o.n(3), o.n(5), ret="void") + (
        f"void {nome}({S}* p) {{\n    {fn(o.n(3))}(p);\n    {fn(o.n(5))}(&p->f);\n}}\n")


def f_ctor_member(o, nome):
    S, ty = _S1(o, o.n(5, -1))
    return ty + _decl(o.n(4), ret="void") + (
        f"{S}* {nome}({S}* p) {{\n    {fn(o.n(4))}(&p->f);\n    return p;\n}}\n")


def f_call_two_members(o, nome):
    S = S_(o)
    return st(S, [(o.n(5, -1), "u8", "a"), (o.n(7, -1), "u8", "b")]) + _decl(o.n(4), o.n(6), ret="void") + (
        f"void {nome}({S}* p) {{\n    {fn(o.n(4))}(&p->a);\n    {fn(o.n(6))}(&p->b);\n}}\n")


def f_call_member_of_call(o, nome):
    S, ty = _S1(o, o.n(5, -1))
    return ty + f"{S}* {fn(o.n(2))}();\n" + _decl(o.n(4), ret="void") + (
        f"void {nome}(void* a) {{\n    {fn(o.n(4))}(&{fn(o.n(2))}(a)->f);\n}}\n")


def f_call_deref_of_call(o, nome):
    return f"void** {fn(o.n(2))}();\n" + _decl(o.n(4), ret="void") + (
        f"void {nome}(void* a) {{\n    {fn(o.n(4))}(*{fn(o.n(2))}(a));\n}}\n")


def f_call_of_call_args(o, nome):
    return _decl(o.n(5), o.n(9)) + (
        f"void {nome}(s32 a, s32 b, s32 c) {{\n    {fn(o.n(9))}({fn(o.n(5))}(a), b, c);\n}}\n")


def f_call_self_global_result(o, nome):
    d = o.hi_lo(3, 6)
    return f"extern u8 {g(d)}[];\n" + _decl(o.n(5), o.n(8)) + (
        f"void {nome}(void* p) {{\n    {fn(o.n(8))}(p, {fn(o.n(5))}({g(d)}));\n}}\n")


def f_call_globalptr_member(o, nome):
    d = o.hi_lo(1, 2)
    return (f"extern u8* {g(d)};\n" + _decl(o.n(4), ret="void") +
            f"void {nome}(void) {{\n    {fn(o.n(4))}({g(d)} + 0x{o.n(5, -1):X});\n}}\n")


def f_call_deref_a0_u8(o, nome):
    return _decl(o.n(3), ret="void") + f"void {nome}(s32* p, u8 v) {{\n    {fn(o.n(3))}(*p, v);\n}}\n"


def f_call_u8_t0_t1(o, nome):
    return _decl(o.n(3)) + (f"s32 {nome}(s32 a, s32 b, s32 c, s32 d, u8 e, u8 f) {{\n"
                            f"    return {fn(o.n(3))}(a, b, c, d, e, f);\n}}\n")


def f_call_t0_t1_global(o, nome):
    d = o.hi_lo(1, 5)
    return f"extern u8 {g(d)}[];\n" + _decl(o.n(4)) + (
        f"s32 {nome}(s32 a, s32 b, s32 c, s32 d) {{\n    return {fn(o.n(4))}(a, b, c, d, {o.n(2, -1)}, {g(d)});\n}}\n")


def f_call_field_if_only(o, nome):
    S, ty = _S1(o, mo(o, 1), "void*")
    return ty + _decl(o.n(5), ret="void") + (
        f"void {nome}({S}* p) {{\n    if (p->f) {{\n        {fn(o.n(5))}(p->f);\n    }}\n}}\n")


def f_call_then_zero_u8(o, nome):
    S, ty = _S1(o, mo(o, 5))
    return ty + _decl(o.n(3), ret="void") + f"void {nome}({S}* p) {{\n    {fn(o.n(3))}(p);\n    p->f = 0;\n}}\n"


def f_call_field_member_zero(o, nome):
    S = S_(o)
    return st(S, [(o.n(1, -1), "u8", "a"), (mo(o, 2), "u32", "b")]) + _decl(o.n(4)) + (
        f"s32 {nome}({S}* p) {{\n    return {fn(o.n(4))}(p->b, &p->a, 0);\n}}\n")


def f_call_member_zero_n(o, nome):
    S, ty = _S1(o, o.n(1, -1))
    return ty + _decl(o.n(4)) + f"s32 {nome}({S}* p) {{\n    return {fn(o.n(4))}(&p->f, 0, {o.n(5, -1)});\n}}\n"


def f_call_n_n(o, nome):
    return _decl(o.n(3)) + f"s32 {nome}(s32 a) {{\n    return {fn(o.n(3))}(a, {o.n(1, -1)}, {o.n(4, -1)});\n}}\n"


def f_call_global_a_n(o, nome):
    d = o.hi_lo(2, 6)
    return f"extern u8 {g(d)}[];\n" + _decl(o.n(5)) + (
        f"s32 {nome}(s32 a) {{\n    return {fn(o.n(5))}({g(d)}, a, {o.n(3, -1)});\n}}\n")


def f_call_swap_member(o, nome):
    S, ty = _S1(o, o.n(1, -1))
    return ty + _decl(o.n(4)) + f"s32 {nome}({S}* p, s32 b) {{\n    return {fn(o.n(4))}(b, &p->f);\n}}\n"


def f_call_table_ab(o, nome):
    d = o.hi_lo(2, 4)
    return f"extern s32 {g(d)}[];\n" + _decl(o.n(7)) + (
        f"s32 {nome}(s32* p, s32 b, s32 c) {{\n    return {fn(o.n(7))}({g(d)}[*p], b, c);\n}}\n")


def f_zero_global_call(o, nome):
    d0, d1 = o.hi_lo(1, 2), o.hi_lo(3, 6)
    return f"extern u32 {g(d0)};\nextern u8 {g(d1)}[];\n" + _decl(o.n(5), ret="void") + (
        f"void {nome}(void) {{\n    {g(d0)} = 0;\n    {fn(o.n(5))}({g(d1)});\n}}\n")


def f_call_s16_then_n(o, nome):
    return _decl(o.n(5), o.n(8), ret="void") + (
        f"void {nome}(void* p, s16 b) {{\n    {fn(o.n(5))}(p, b);\n    {fn(o.n(8))}(p, {o.n(9, -1)});\n}}\n")


def f_call_s16_then_self(o, nome):
    return _decl(o.n(5), o.n(7), ret="void") + (
        f"void {nome}(void* p, s16 b) {{\n    {fn(o.n(5))}(p, b);\n    {fn(o.n(7))}(p);\n}}\n")


def f_call_virt_arg(o, nome):
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + vclasse(C, mo(o, 5), o.n(6, -1), "void", "s32") + f'extern "C" {C}* {fn(o.n(3))}(void*);\n\n' +
            f'extern "C" void {nome}(void* a, s32 v) {{\n    {fn(o.n(3))}(a)->Virt(v);\n}}\n')


def f_deref_virt(o, nome):
    C = f"C_{o.f.addr:08X}"
    return ("//cpp\n" + vclasse(C, mo(o, 2), o.n(3, -1), "void", "s32") +
            f'extern "C" void {nome}({C}** p, s32 a) {{\n    (*p)->Virt(a);\n}}\n')


def f_global_virt_arg(o, nome):
    C = f"C_{o.f.addr:08X}"
    d = o.hi_lo(2, 3)
    return ("//cpp\n" + vclasse(C, mo(o, 4), o.n(5, -1), "void", "void*") + f'extern "C" u8 {g(d)}[];\n\n' +
            f'extern "C" void {nome}(void* a) {{\n    (({C}*){g(d)})->Virt(a);\n}}\n')


NOVAS.update({
    # "call_member_if": ["@088B16C4"],
    "ctor_call_member4": ["@088D5EB0"],
    "call6_two_globals": ["@088D7338"],
    "ctor_call_n_vtbl": ["@0880E630"],
    "call5_two_globals": ["@08892AF8"],
    "call_test_s8": ["@08AA8E80"],
    "call_nz_u32": ["@08A36DDC"],
    "call_member_n": ["@088C7DC8"],
    "call_self_then_member": ["@08914320"],
    "ctor_member": ["@08B223E0"],
    "call_two_members": ["@08A3EE64"],
    "call_member_of_call": ["@08A2F3D8"],
    "call_deref_of_call": ["@08A461F0"],
    "call_of_call_args": ["@08A306B8"],
    "call_self_global_result": ["@08A8D508"],
    "call_globalptr_member": ["@08A196E0"],
    "call_deref_a0_u8": ["@08A0DB84"],
    "call_u8_t0_t1": ["@08A13908"],
    "call_t0_t1_global": ["@08A034F4"],
    "call_field_if_only": ["@0893EACC"],
    "call_then_zero_u8": ["@08864328"],
    "call_field_member_zero": ["@0885776C"],
    "call_member_zero_n": ["@08878BFC"],
    "call_n_n": ["@0888E41C"],
    "call_global_a_n": ["@088737F4"],
    "call_swap_member": ["@0882CC34"],
    "call_table_ab": ["@08A2AC1C"],
    "zero_global_call": ["@08A0D994"],
    "call_s16_then_n": ["@088A0BE4"],
    "call_s16_then_self": ["@089B46CC"],
    "call_virt_arg": ["@08A0E82C"],
    "deref_virt": ["@0886F650"],
    # "global_virt_arg": ["@089382DC"],
})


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
    "ctor_vtbl": ("@088A1E80", f_ctor_vtbl),
    "chain_u8": ("@08A0B3AC", f_chain_u8),
    "call_set_u8u": ("@08A0D31C", f_call_set_u8u),
    "ret_call_idx_u8": ("@08A36FA4", f_ret_call_idx_u8),
    "deref_ptr": ("@0883F7DC", f_deref_ptr),
    "dtor_trivial": ("@088623B4", f_dtor_trivial),
    "dtor_derived": ("@08B29C90", f_dtor_derived),
    "dtor_derived2": ("@08B21530", f_dtor_derived2),
    "dtor_arr_member": ("@08B291F8", f_dtor_arr_member),
    "dtor_ref_member": ("@08B29BF4", f_dtor_ref_member),
    "set_global_u8_inline": ("@08A1319C", f_set_global_u8_inline),
    "call_global_a0": ("@088B15A0", f_call_global_a0),
    "s16_out": ("@08AB5FF4", f_s16_out),
    "call_globalptr_u8": ("@08A19788", f_call_globalptr_u8),
    "call_a0_global": ("@0882FB98", f_call_a0_global),
    "call_set_const_u8": ("@0883DDD8", f_call_set_const_u8),
    "field_out": ("@0883F79C", f_field_out),
    "call_a0_zero": ("@088411F4", f_call_a0_zero),
    "call4_const": ("@0886D714", f_call4_const),
    "call_a0_0_n": ("@08871F80", f_call_a0_0_n),
    "call5_const": ("@0884A020", f_call5_const),
    "ret_global_field": ("@0884D450", f_ret_global_field),
    "set_const_u32": ("@0884DA20", f_set_const_u32),
    "ret_call_u32": ("@08904A14", f_ret_call_u32),
    "call_deref": ("@089097F0", f_call_deref),
    "call_global_u8": ("@08A2C354", f_call_global_u8),
    "zero_two": ("@08805D20", f_zero_two),
    "call_global_ptr": ("addiu $sp, $sp, N ; lui $a0, N ; sw $ra, ($sp) ; jal ADDR ; lw $a0, N($a0) ; lw $ra, ($sp) ; jr $ra ; addiu $sp, $sp, N", f_call_global_ptr),
}

# Formas com mais de um exemplo (ex.: offset 0 ou não) viram "nome", "nome#2"...
for _k, _exs in NOVAS.items():
    for _i, _ex in enumerate(_exs):
        FORMAS[_k if _i == 0 else f"{_k}#{_i + 1}"] = (_ex, globals()["f_" + _k])


def candidatas(eb):
    """{forma: [(Func, Ops)]} para as funções ainda fora de funcs.txt."""
    feitos = {a for _, a, _ in load_funcs()}
    mapa = scan.by_addr(scan.scan())

    def chave_de(f):
        return " ; ".join(normalizar(t) for _, t in disasm_lines(eb.read(f.addr, f.size), f.addr))

    por_chave = {}
    for k, (chave, _) in FORMAS.items():
        if chave.startswith("@"):       # forma dada por uma função de exemplo
            chave = chave_de(mapa[int(chave[1:], 16)])
        por_chave[chave] = k
    out = {k: [] for k in FORMAS}
    for f in scan.scan():
        if f.addr in feitos or f.cls == "L" or LIBC_INICIO <= f.addr < LIBC_FIM or f.size > 0x200:
            continue
        linhas = disasm_lines(eb.read(f.addr, f.size), f.addr)
        chave = " ; ".join(normalizar(t) for _, t in linhas)
        if chave in por_chave:
            out[por_chave[chave]].append((f, Ops(f, linhas)))
    return out


def manter_ok(novos):
    """Roda check.py nas novas e desfaz (fonte e linha do funcs.txt) as que não dão 100%."""
    import subprocess
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "check.py")] + novos,
                       capture_output=True, text=True)
    ok = set(re.findall(r"^(func_[0-9A-F]{8}):\s+100\.00%\s+OK", r.stdout, re.M))
    ruins = [n for n in novos if n not in ok]
    for n in ruins:
        for ext in (".c", ".cpp"):
            src = os.path.join(ROOT, "src", n + ext)
            if os.path.exists(src):
                os.remove(src)
    path = os.path.join(ROOT, "funcs.txt")
    linhas = open(path, encoding="utf-8").readlines()
    with open(path, "w", encoding="utf-8") as fl:
        fl.writelines(l for l in linhas if not (l.split() and l.split()[0] in ruins))
    if ruins:
        print(f"{len(ruins)} desfeitas (não casaram): {' '.join(ruins)}")
    return [n for n in novos if n in ok]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("forma", nargs="?")
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--max", type=int)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--keep-ok", action="store_true",
                    help="confere as geradas com check.py e desfaz as que não dão 100%%")
    args = ap.parse_args()

    eb = Eboot(load_config()["EBOOT"])
    cands = candidatas(eb)
    if args.list or not args.forma:
        for k, v in sorted(cands.items(), key=lambda kv: -len(kv[1])):
            print(f"{len(v):5}  {k}")
        return
    formas = list(FORMAS) if args.forma == "all" else [k for k in FORMAS if k.split("#")[0] == args.forma]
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
            ext = ".c"
            if corpo.startswith("//cpp\n"):
                ext, corpo = ".cpp", corpo[len("//cpp\n"):]
            src = os.path.join(ROOT, "src", nome + ext)
            if not os.path.exists(src[:-len(ext)] + ".c") and not os.path.exists(src[:-len(ext)] + ".cpp"):
                with open(src, "w", encoding="utf-8") as fs:
                    fs.write('#include "types.h"\n\n' + corpo)
            with open(os.path.join(ROOT, "funcs.txt"), "a", encoding="utf-8") as fl:
                fl.write(f"{nome} {f.addr:08X} {f.size:X}\n")
    if novos and args.keep_ok and not args.dry_run:
        novos = manter_ok(novos)
    print(" ".join(novos) if args.dry_run else f"{len(novos)} funções geradas: {' '.join(novos)}")
    if novos and not args.dry_run:
        # os geradores declaram os globais localmente; isto os move para include/globals.h
        import subprocess
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "globals.py")], check=True)


if __name__ == "__main__":
    main()
