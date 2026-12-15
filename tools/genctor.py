#!/usr/bin/env python3
"""Writes straight-line constructors/initializers as plain C and keeps those that match.

Many C++ constructors (and small init methods) of the game are one straight block: call the base
constructor, store the vptr, store constants / arguments into fields, set up Ref handles
(func_08AC6334 + refs++ + func_08AC63F0, see include/refc.h), call a few helpers, return this.
In C++ SN keeps member addresses in saved registers, so they only match when written as C
(see the README / RECIPES). This tool runs the assembly symbolically and writes that C:

  jal F (args a0..t3)                    -> F(args);   (result used later -> s32 F())
  sw/sh/sb X, off(self)                  -> self->f_off = X;
  lw r, off(self); and/or r, c; sw       -> self->f_off &= c; / |= c;
  func_08AC6334 + refs++ + func_08AC63F0 -> ref_init(&self->f_off, obj);
  lw r, off(argN)                        -> argN read through a pointer parameter

Then it tries the shape variants that fixed hand-written ones (inline intermediate constructor
around the vptr store, local copy of pointer arguments, ref_init expanded or not) and keeps the
first that gives 100% in tools/check.py; anything else is undone.

Usage:
  tools/genctor.py func_X [func_Y ...]   try these
  tools/genctor.py --queue [--max-size 0x200] [--limit N]
                                         try every branchless unmatched function in build/queue.txt
"""
import argparse
import itertools
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402
from gendtor import ler_asm, registrar, desregistrar  # noqa: E402

NULLSLOT, POINT = 0x08AC6334, 0x08AC63F0
ARGREGS = ["$a0", "$a1", "$a2", "$a3", "$t0", "$t1", "$t2", "$t3"]
BRANCH = re.compile(r"^(b|beq|bne|beqz|bnez|blez|bgtz|bltz|bgez|beql|bnel|beqzl|bnezl|j|jalr|jr)$")
SIZES = {"sw": 4, "sh": 2, "sb": 1, "lw": 4, "lh": 2, "lhu": 2, "lb": 1, "lbu": 1}
CTYPE = {4: "s32", 2: "s16", 1: "u8"}
LTYPE = {"lw": "s32", "lh": "s16", "lhu": "u16", "lb": "s8", "lbu": "u8"}


class Unsupported(Exception):
    pass


def num(s):
    if s.startswith("func_"):
        return int(s[5:], 16)
    return int(s, 0)


def mem(op):
    m = re.match(r"(-?(?:0x)?[0-9a-fA-F]*)\((\$\w+)\)", op)
    if not m:
        raise Unsupported("mem " + op)
    return (num(m.group(1)) if m.group(1) else 0), m.group(2)


class Val:
    """Symbolic value: kind in const, self, arg, sym (address of a global), hi (lui part),
    call (result of call #n), nullslot, refs (nullslot->refs [+1]), field (self->f read),
    load (read through an argument pointer), gload (read of a global), rmw."""

    def __init__(self, kind, *a):
        self.kind, self.a = kind, a

    def __repr__(self):
        return f"{self.kind}{self.a}"


class Gen:
    def __init__(self, name, addr, ins):
        self.name, self.addr, self.ins = name, addr, ins
        self.r = {r: Val("arg", i) for i, r in enumerate(ARGREGS)}
        self.r["$a0"] = Val("self")
        self.r["$zero"] = Val("const", 0)
        self.written = set()        # arg regs written since the last call
        self.stmts = []             # (kind, data)
        self.fields = {}            # off -> (size, ctype)
        self.nargs = 1
        self.ptr_args = {}          # arg index -> {off: ltype}
        self.calls = {}             # addr -> [nargs, returns]
        self.syms = {}              # addr -> "arr" | ctype
        self.ret = None
        self.ncall = 0
        self.used_calls = set()
        self.embedded = set()

    # -- values ------------------------------------------------------------------------------
    def get(self, reg):
        if reg not in self.r:
            raise Unsupported("unknown reg " + reg)
        v = self.r[reg]
        if v.kind == "arg":
            self.nargs = max(self.nargs, v.a[0] + 1)
        return v

    def expr(self, v, want=None):
        k = v.kind
        if k == "const":
            c = v.a[0]
            return str(c) if -0x100 < c < 0x100 else (f"-0x{-c:X}" if c < 0 else f"0x{c:X}")
        if k == "self":
            return "self"
        if k == "arg":
            return f"arg{v.a[0]}"
        if k == "sym":
            self.syms.setdefault(v.a[0], "arr")
            return f"D_{v.a[0]:08X}"
        if k == "call":
            self.used_calls.add(v.a[0])
            return f"r{v.a[0]}"
        if k == "load":
            i, off, lt = v.a
            self.ptr_args.setdefault(i, {})[off] = lt
            return f"P{i}->f_{off:X}" if self.ptr_args[i].keys() - {0} or off else f"*P{i}"
        if k == "gload":
            a, lt = v.a
            self.syms[a] = lt
            return f"D_{a:08X}"
        if k == "field":
            return f"self->f_{v.a[0]:X}"
        if k == "expr":
            return v.a[0]
        if k == "selfaddr":
            self.embedded.add(v.a[0])
            return f"self->f_{v.a[0]:X}"
        raise Unsupported("expr " + k)

    def field(self, off, size, ctype):
        if off in self.fields and self.fields[off][0] != size:
            raise Unsupported("field size clash")
        old = self.fields.get(off)
        if old and old[1] in ("void*", "CRef") and ctype not in ("void*", "CRef"):
            return
        self.fields[off] = (size, ctype)

    # -- run ---------------------------------------------------------------------------------
    def run(self):
        ins = list(self.ins)
        # prologue/epilogue: drop stack adjust and saved-register traffic
        body = []
        for op, ops in ins:
            if op == "addiu" and ops[0] == "$sp" and ops[1] == "$sp":
                continue
            if op in ("sw", "lw") and ops[1].endswith("($sp)") and (ops[0].startswith("$s") or ops[0] == "$ra"):
                continue
            body.append((op, ops))
        if not body or body[-2][0] != "jr" if len(body) >= 2 else True:
            # jr $ra must be second to last (its delay slot last) or last
            pass
        # reorder delay slots: the instruction after jal/jr runs before it
        seq = []
        i = 0
        while i < len(body):
            op, ops = body[i]
            if BRANCH.match(op) and not (op == "jr" and ops == ["$ra"]):
                raise Unsupported("branch " + op)
            if op in ("jal", "jr"):
                if i + 1 < len(body):
                    seq.append(body[i + 1])
                seq.append((op, ops))
                i += 2
                continue
            seq.append((op, ops))
            i += 1
        for op, ops in seq:
            self.step(op, ops)

    def vexpr(self, v):
        if v.kind in ("dead", "hi", "nullslot", "refs", "rmw"):
            raise Unsupported("expr of " + v.kind)
        return self.expr(v)

    def binop(self, sym, a, b):
        return Val("expr", f"({self.vexpr(a)} {sym} {self.vexpr(b)})")

    def setr(self, reg, v):
        if reg == "$zero":
            return
        self.r[reg] = v
        if reg in ARGREGS:
            self.written.add(reg)

    def step(self, op, ops):
        if op == "nop":
            return
        if op == "jr":
            return
        if op == "move":
            self.setr(ops[0], self.get(ops[1]))
            return
        if op == "lui":
            self.setr(ops[0], Val("hi", num(ops[1]) << 16))
            return
        if op in ("ori", "addiu", "addu", "or") and op in ("ori", "addiu"):
            src = self.get(ops[1])
            c = num(ops[2])
            if op == "ori" and src.kind == "const" and src.a[0] == 0:
                self.setr(ops[0], Val("const", c))
                return
            if op == "addiu" and src.kind == "const":
                self.setr(ops[0], Val("const", (src.a[0] + c)))
                return
            if op == "addiu" and src.kind == "hi":
                self.setr(ops[0], Val("sym", (src.a[0] + c) & 0xFFFFFFFF))
                return
            if op == "ori" and src.kind == "hi":
                self.setr(ops[0], Val("const", src.a[0] | c))
                return
            if op == "addiu" and src.kind == "self":
                self.setr(ops[0], Val("selfaddr", c))
                return
            if op == "addiu" and src.kind == "refs":
                self.setr(ops[0], Val("refs", src.a[0], src.a[1] + c))
                return
            if src.kind in ("dead", "hi", "nullslot", "refs", "rmw"):
                raise Unsupported(f"{op} {src}")
            sym = "+" if op == "addiu" else "|"
            self.setr(ops[0], Val("expr", f"({self.expr(src)} {sym} {self.cexpr(c) if op == 'ori' else c})"))
            return
        if op in ("and", "or"):
            a, b = self.get(ops[1]), self.get(ops[2])
            if a.kind == "const" and b.kind != "const":
                a, b = b, a
            if a.kind == "field" and b.kind == "const":
                self.setr(ops[0], Val("rmw", a.a[0], a.a[1], "&" if op == "and" else "|", b.a[0]))
                return
            self.setr(ops[0], self.binop("&" if op == "and" else "|", a, b))
            return
        if op in ("addu", "subu", "xor", "slt", "sltu", "nor", "sllv", "srlv", "srav"):
            a, b = self.get(ops[1]), self.get(ops[2])
            sym = {"addu": "+", "subu": "-", "xor": "^", "slt": "<", "sltu": "<", "nor": "|",
                   "sllv": "<<", "srlv": ">>", "srav": ">>"}[op]
            if op == "sltu":
                self.setr(ops[0], Val("expr", f"((u32){self.vexpr(a)} < (u32){self.vexpr(b)})"))
            elif op == "nor":
                self.setr(ops[0], Val("expr", f"~({self.vexpr(a)} | {self.vexpr(b)})"))
            elif op == "srlv":
                self.setr(ops[0], Val("expr", f"((u32){self.vexpr(a)} >> {self.vexpr(b)})"))
            else:
                self.setr(ops[0], self.binop(sym, a, b))
            return
        if op in ("andi", "xori", "slti", "sltiu"):
            a = self.get(ops[1])
            c = num(ops[2])
            if op == "andi":
                self.setr(ops[0], Val("expr", f"({self.vexpr(a)} & 0x{c:X})"))
            elif op == "xori":
                self.setr(ops[0], Val("expr", f"({self.vexpr(a)} ^ 0x{c:X})"))
            elif op == "slti":
                self.setr(ops[0], Val("expr", f"({self.vexpr(a)} < {c})"))
            else:
                self.setr(ops[0], Val("expr", f"((u32){self.vexpr(a)} < {c}U)"))
            return
        if op in ("sll", "srl", "sra"):
            a = self.get(ops[1])
            c = num(ops[2])
            if op == "srl":
                self.setr(ops[0], Val("expr", f"((u32){self.vexpr(a)} >> {c})"))
            else:
                self.setr(ops[0], Val("expr", f"({self.vexpr(a)} {'<<' if op == 'sll' else '>>'} {c})"))
            return
        if op in ("seb", "seh"):
            a = self.get(ops[1])
            self.setr(ops[0], Val("expr", f"(({'s8' if op == 'seb' else 's16'}){self.vexpr(a)})"))
            return
        if op in SIZES and op.startswith("l"):
            off, base = mem(ops[1])
            b = self.get(base)
            size = SIZES[op]
            if b.kind == "self":
                self.setr(ops[0], Val("field", off, size))
                return
            if b.kind == "arg":
                self.setr(ops[0], Val("load", b.a[0], off, LTYPE[op]))
                return
            if b.kind == "nullslot" and off == 4:
                self.setr(ops[0], Val("refs", b.a[0], 0))
                return
            if b.kind == "hi":
                self.setr(ops[0], Val("gload", (b.a[0] + off) & 0xFFFFFFFF, LTYPE[op]))
                return
            raise Unsupported(f"load from {b}")
        if op in SIZES:
            off, base = mem(ops[1])
            b = self.get(base)
            v = self.get(ops[0])
            size = SIZES[op]
            if b.kind == "nullslot" and off == 4 and v.kind == "refs" and v.a[1] == 1:
                fo = self.slot_field(v.a[0])
                self.stmts.append(("refinc", fo))
                return
            if b.kind == "hi":
                ga = (b.a[0] + off) & 0xFFFFFFFF
                self.syms[ga] = CTYPE[size]
                self.stmts.append(("gstore", ga, v))
                return
            if b.kind != "self":
                raise Unsupported(f"store to {b}")
            if v.kind == "nullslot":
                self.field(off, 4, "CRef")
                self.slot_owner[v.a[0]] = off
                self.stmts.append(("owner", off))
                return
            if v.kind == "rmw":
                if v.a[0] != off:
                    raise Unsupported("rmw other field")
                self.field(off, size, "u32" if size == 4 else ("u16" if size == 2 else "u8"))
                self.stmts.append(("rmw", off, v.a[2], v.a[3]))
                return
            if v.kind == "sym":
                self.field(off, 4, "void*")
            else:
                self.field(off, size, CTYPE[size])
            self.stmts.append(("store", off, v))
            return
        if op == "jal":
            t = num(ops[0])
            args = []
            n = 0
            for i, r in enumerate(ARGREGS):
                if r in self.written:
                    n = i + 1
            if n == 0 and self.r["$a0"].kind in ("self", "selfaddr"):
                n = 1
            if t == NULLSLOT:
                self.ncall += 1
                self.after_call()
                self.r["$v0"] = Val("nullslot", self.ncall)
                return
            for r in ARGREGS[:n]:
                args.append(self.get(r))
            if t == POINT:
                if n != 2 or args[0].kind != "selfaddr":
                    raise Unsupported("point args")
                self.stmts.append(("point", args[0].a[0], args[1]))
                self.after_call()
                return
            self.ncall += 1
            c = self.calls.setdefault(t, [n, False])
            if c[0] != n:
                raise Unsupported("call arity varies")
            self.stmts.append(("call", t, args, self.ncall))
            self.after_call()
            self.setr("$v0", Val("call", self.ncall))
            self.written.discard("$v0")
            return
        raise Unsupported("op " + op)

    def after_call(self):
        for r in ARGREGS + ["$v0", "$v1", "$at", "$t4", "$t5", "$t6", "$t7", "$t8", "$t9"]:
            if r in ("$a0",) or True:
                self.r[r] = Val("dead")
        self.written = set()

    slot_owner = None

    def slot_field(self, slot):
        if slot not in self.slot_owner:
            raise Unsupported("refs before owner")
        return self.slot_owner[slot]

    # -- emit --------------------------------------------------------------------------------
    def build(self, mid=False, localcopy=False, collapse=True, swap=False):
        st = list(self.stmts)
        if swap:
            for j in range(len(st) - 1):
                a, b = st[j], st[j + 1]
                if a[0] == "store" and b[0] == "store" and a[2].kind != "load" and b[2].kind == "load":
                    st[j], st[j + 1] = b, a
        # collapse owner/refinc/point into ref_init
        lines = []
        i = 0
        while i < len(st):
            s = st[i]
            if (collapse and s[0] == "owner" and i + 2 < len(st) and st[i + 1] == ("refinc", s[1])
                    and st[i + 2][0] == "point" and st[i + 2][1] == s[1]):
                lines.append(("raw", f"ref_init(&self->f_{s[1]:X}, {self.argexpr(st[i + 2][2])});"))
                i += 3
                continue
            lines.append(("stmt", s))
            i += 1
        out = []
        for kind, s in lines:
            if kind == "raw":
                out.append(s)
                continue
            if s[0] == "owner":
                out.append(f"self->f_{s[1]:X}.owner = func_08AC6334();")
            elif s[0] == "refinc":
                out.append(f"self->f_{s[1]:X}.owner->refs++;")
            elif s[0] == "point":
                out.append(f"func_08AC63F0(&self->f_{s[1]:X}, {self.argexpr(s[2])});")
            elif s[0] == "rmw":
                c = s[3] if s[2] == "|" else s[3]
                out.append(f"self->f_{s[1]:X} {s[2]}= {self.cexpr(c)};")
            elif s[0] == "store":
                out.append(f"self->f_{s[1]:X} = {self.argexpr(s[2])};")
            elif s[0] == "gstore":
                out.append(f"D_{s[1]:08X} = {self.argexpr(s[2])};")
            elif s[0] == "call":
                t, args, k = s[1], s[2], s[3]
                a = ", ".join(self.argexpr(x) for x in args)
                if k in self.used_calls:
                    out.append(f"r{k} = func_{t:08X}({a});")
                    self.calls[t][1] = True
                else:
                    out.append(f"func_{t:08X}({a});")
        # mid: wrap the vptr store and the store right after it into an inline
        mid_fn = ""
        if mid:
            for j, l in enumerate(out):
                if re.match(r"self->f_\w+ = D_", l) and j + 1 < len(out) and out[j + 1].startswith("self->f_") \
                        and " = " in out[j + 1]:
                    mid_fn = f"static __inline void mid_init(S_{self.addr:08X}* self) {{\n    {l}\n    {out[j + 1]}\n}}\n\n"
                    out[j:j + 2] = ["mid_init(self);"]
                    break
            else:
                return None
        return out, mid_fn, localcopy

    def argexpr(self, v):
        return self.expr(v)

    def cexpr(self, c):
        c &= 0xFFFFFFFF
        if c >= 0x80000000 and c >= 0xFFFF0000:
            return f"~0x{(~c) & 0xFFFFFFFF:X}"
        return f"0x{c:X}"

    def source(self, mid=False, localcopy=False, collapse=True, swap=False):
        retexpr = self.expr(self.ret) if self.ret not in (None, "self") else None
        b = self.build(mid, localcopy, collapse, swap)
        if b is None:
            return None
        body, mid_fn, _ = b
        name = f"func_{self.addr:08X}"
        S = f"S_{self.addr:08X}"
        # struct
        flds, cur = [], 0
        allf = dict(self.fields)
        offs_sorted = sorted(set(allf) | self.embedded)
        for j, off in enumerate(offs_sorted):
            if off in self.embedded and off not in allf:
                nxt = offs_sorted[j + 1] if j + 1 < len(offs_sorted) else off + 4
                allf[off] = (nxt - off, "EMB")
        for off in sorted(allf):
            size, ct = allf[off]
            if ct == "EMB":
                if off < cur:
                    raise Unsupported("overlap")
                if off > cur:
                    flds.append(f"    u8 pad{cur:X}[0x{off - cur:X}];")
                flds.append(f"    u8 f_{off:X}[0x{size:X}];")
                cur = off + size
                continue
            if off < cur:
                raise Unsupported("overlap")
            if ct == "s32" and off % 4 or ct == "s16" and off % 2:
                raise Unsupported("misaligned")
            if off > cur:
                flds.append(f"    u8 pad{cur:X}[0x{off - cur:X}];")
            flds.append(f"    {ct} f_{off:X};")
            cur = off + (4 if ct in ("CRef", "void*") else size)
        lines = ['#include "refc.h"', ""]
        lines.append("typedef struct {")
        lines += flds or ["    u8 pad0[4];"]
        lines.append(f"}} {S};")
        lines.append("")
        # pointer-arg structs
        for i, offs in sorted(self.ptr_args.items()):
            if set(offs) == {0}:
                continue
            lines.append("typedef struct {")
            c2 = 0
            for off in sorted(offs):
                if off > c2:
                    lines.append(f"    u8 pad{c2:X}[0x{off - c2:X}];")
                lines.append(f"    {offs[off]} f_{off:X};")
                c2 = off + {"s32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1}[offs[off]]
            lines.append(f"}} A{i}_{self.addr:08X};")
            lines.append("")
        for a, t in sorted(self.syms.items()):
            lines.append(f"extern u8 D_{a:08X}[];" if t == "arr" else f"extern {t} D_{a:08X};")
        for t, (n, ret) in sorted(self.calls.items()):
            ps = ", ".join(["void*"] + ["s32"] * (n - 1)) if n else "void"
            lines.append(f"{'s32' if ret else 'void'} func_{t:08X}();")
        lines.append("")
        if mid_fn:
            lines.append(mid_fn.rstrip())
            lines.append("")
        params = [f"{S}* self"]
        for i in range(1, self.nargs):
            if i in self.ptr_args:
                offs = self.ptr_args[i]
                t = f"{offs[0]}*" if set(offs) == {0} else f"A{i}_{self.addr:08X}*"
                params.append(f"{t} arg{i}")
            else:
                params.append(f"s32 arg{i}")
        rett = f"{S}*" if self.ret == "self" else ("s32" if self.ret is not None else "void")
        lines.append(f"{rett} {name}({', '.join(params)}) {{")
        for k in sorted(self.used_calls):
            lines.append(f"    s32 r{k};")
        for i in sorted(self.ptr_args):
            pt = params[i].rsplit(" ", 1)[0]
            if localcopy:
                lines.append(f"    {pt} P{i} = arg{i};")
        for l in body:
            if not localcopy:
                l = re.sub(r"\bP(\d)\b", r"arg\1", l)
            lines.append("    " + l)
        if self.ret == "self":
            lines.append("    return self;")
        elif retexpr is not None:
            lines.append(f"    return {retexpr};")
        lines.append("}")
        return "\n".join(lines) + "\n"


def analyse(name, addr):
    ins = ler_asm(addr)
    g = Gen(name, addr, ins)
    g.slot_owner = {}
    # return value: last "move $v0, X" before jr $ra
    g.run()
    v0 = g.r.get("$v0")
    if v0 is not None and v0.kind == "self":
        g.ret = "self"
    elif v0 is not None and v0.kind not in ("dead", "hi", "nullslot", "refs", "rmw", "arg"):
        g.ret = v0
    if not g.stmts:
        raise Unsupported("empty")
    return g


def check(name):
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "check.py"), name],
                       capture_output=True, text=True).stdout.strip().splitlines()
    return r[-1] if r else "?"


def attempt(name, addr):
    try:
        g = analyse(name, addr)
    except (Unsupported, ValueError, KeyError, IndexError) as e:
        return False, f"unsupported: {e}"
    path = os.path.join(ROOT, "src", name + ".c")
    if os.path.exists(path) or os.path.exists(os.path.join(ROOT, "src", name + ".cpp")):
        return False, "source exists"
    registrar(name, addr)
    best = "?"
    for swap, mid, lc, col in itertools.product((False, True), (False, True), (False, True), (True, False)):
        if lc and not g.ptr_args:
            continue
        if swap and not any(x[0] == "store" and x[2].kind == "load" for x in g.stmts):
            continue
        try:
            g.used_calls = set(k for k in g.used_calls)
            src = g.source(mid, lc, col, swap)
        except Unsupported as e:
            best = f"unsupported: {e}"
            break
        if src is None:
            continue
        open(path, "w", encoding="utf-8").write(src)
        r = check(name)
        if "100.00%" in r:
            return True, r
        m = re.search(r"([\d.]+)%", r)
        if m and (best == "?" or "%" not in best or float(m.group(1)) > float(re.search(r"([\d.]+)%", best).group(1))):
            best = r
            open(os.path.join(os.environ.get("GENCTOR_BEST", "/tmp"), name + ".c"), "w").write(src)
    if os.path.exists(path):
        os.remove(path)
    desregistrar(name)
    return False, best


def queue_candidates(max_size, limit):
    out = []
    for line in open(os.path.join(ROOT, "build", "queue.txt")):
        if line.startswith("FAMILY"):
            m = re.search(r"first=(func_([0-9A-F]{8}))", line)
            sz = int(re.search(r"size=([0-9A-F]+)", line).group(1), 16)
        else:
            m = re.match(r"(func_([0-9A-F]{8}))", line)
            s = re.search(r"size=([0-9A-F]+)", line)
            sz = int(s.group(1), 16) if s else 0
        if not m or sz > max_size or "jtbl" in line or "fpu" in line:
            continue
        out.append((m.group(1), int(m.group(2), 16)))
    return out[:limit] if limit else out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("names", nargs="*")
    ap.add_argument("--queue", action="store_true")
    ap.add_argument("--max-size", type=lambda s: int(s, 0), default=0x200)
    ap.add_argument("--limit", type=int, default=0)
    args = ap.parse_args()
    todo = [(n, int(n[5:], 16)) for n in args.names]
    if args.queue:
        todo += queue_candidates(args.max_size, args.limit)
    ok = 0
    for name, addr in todo:
        good, why = attempt(name, addr)
        ok += good
        print(f"{name}: {'OK' if good else why}", flush=True)
    print(f"{ok} of {len(todo)} matched")


if __name__ == "__main__":
    main()
