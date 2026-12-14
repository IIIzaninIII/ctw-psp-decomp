#!/usr/bin/env python3
"""First-draft C for a function with m2c (ext/m2c, see setup.sh).

  tools/draft.py func_08A32C24          print the draft
  tools/draft.py func_08A32C24 --write  also write it to src/ (only over the addfunc.py stub)
  tools/draft.py func_X --valid         m2c --valid-syntax + m2c_macros.h: compiles as is (bulk tries)
  tools/draft.py func_X --cpp           write src/func_X.cpp (C++ TU; see triage.py `cpp`)

Before m2c reads asm/<func>.s (written by tools/addfunc.py), `lui`/`addiu`/load/store pairs
that build an address outside .text become `%hi(D_X)`/`%lo(D_X)`, so the draft uses the
globals of include/globals.h, which is given to m2c as context (directives stripped: m2c has no
preprocessor). The draft is a starting point: fix the types, then run tools/check.py.
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import struct

from common import ROOT, Eboot, load_config  # noqa: E402

M2C = os.path.join(ROOT, "ext", "m2c", "m2c.py")
TEXT = (0x08804040, 0x08B34E1C)
LINE = re.compile(r"^(\s*/\* [0-9A-F]{8} \*/ )(\S+)(\s+)(.*)$")
MEM = re.compile(r"^(\$\w+), (-?0x[0-9a-f]+|-?\d+)?\((\$\w+)\)$")
ADDIU = re.compile(r"^(\$\w+), (\$\w+), (-?0x[0-9a-f]+|-?\d+)$")
LUI = re.compile(r"^(\$\w+), (0x[0-9a-f]+|\d+)$")


def sym(addr):
    return f"D_{addr:08X}"


def symbolize(asm):
    """Rewrite lui/lo pairs that address data into %hi/%lo of D_ symbols (one block at a time)."""
    lines = asm.splitlines()
    hi = {}  # reg -> (line index of lui, upper value)
    for k, l in enumerate(lines):
        m = LINE.match(l)
        if not m:
            if l.startswith(".L"):
                hi.clear()  # label: control flow may join here
            continue
        pre, op, sp, args = m.groups()
        if op == "lui":
            a = LUI.match(args)
            if a:
                hi[a.group(1)] = (k, int(a.group(2), 0))
            continue
        base = imm = dst = None
        a = ADDIU.match(args) if op == "addiu" else None
        mm = MEM.match(args) if a is None else None
        if a and a.group(2) in hi:
            dst, base, imm = a.group(1), a.group(2), int(a.group(3), 0)
        elif mm and mm.group(3) in hi:
            base, imm = mm.group(3), int(mm.group(2) or "0", 0)
        if base is not None:
            ki, up = hi[base]
            addr = ((up << 16) + imm) & 0xFFFFFFFF
            if 0x08800000 <= addr < 0x0A000000 and not TEXT[0] <= addr < TEXT[1]:
                lo = f"%lo({sym(addr)})"
                lines[k] = pre + op + sp + (f"{dst}, {base}, {lo}" if a else f"{mm.group(1)}, {lo}({base})")
                lu = LINE.match(lines[ki])
                lines[ki] = lu.group(1) + "lui" + lu.group(3) + f"{base}, %hi({sym(addr)})"
        # any other write to a tracked register ends its lui
        first = args.split(",")[0].strip()
        if first in hi and op not in ("sw", "sh", "sb", "swc1") and not op.startswith("b"):
            hi.pop(first, None)
        if op in ("jal", "jalr"):  # calls clobber the caller-saved registers only
            for r in [r for r in hi if not re.match(r"\$(s\d|fp|sp|gp)$", r)]:
                del hi[r]
    return "\n".join(lines) + "\n"


def jumptables(asm, eb):
    """Find `lui r,HI; addu r,r,idx; lw r,LO(r); jr r` and give m2c the table: label every case
    target, name the table jtbl_<addr>, and append it as .rodata .word entries. The length comes
    from the `sltiu x, idx, N` bound check before the lookup (else: entries inside the function)."""
    lines = asm.splitlines()
    addr_of = {}
    for k, l in enumerate(lines):
        m = LINE.match(l)
        if m:
            addr_of[k] = int(m.group(1).split()[1], 16)
    if not addr_of:
        return asm
    lo_fn, hi_fn = min(addr_of.values()), max(addr_of.values()) + 4
    tables = []
    for k in sorted(addr_of):
        m = LINE.match(lines[k])
        if m.group(2) != "jr" or m.group(4) == "$ra":
            continue
        reg = m.group(4)
        lw = lui = None
        for j in range(k - 1, max(k - 8, -1), -1):
            mj = LINE.match(lines[j]) if j in addr_of else None
            if not mj:
                continue
            if lw is None and mj.group(2) == "lw" and mj.group(4).startswith(reg + ","):
                lw = j
            elif lw is not None and mj.group(2) == "lui" and mj.group(4).startswith(reg + ","):
                lui = j
                break
        if lw is None or lui is None:
            continue
        up = int(LINE.match(lines[lui]).group(4).split(",")[1], 0)
        mm = MEM.match(LINE.match(lines[lw]).group(4))
        taddr = ((up << 16) + int(mm.group(2) or "0", 0)) & 0xFFFFFFFF
        n = None
        for j in range(lui - 1, max(lui - 12, -1), -1):
            mj = LINE.match(lines[j]) if j in addr_of else None
            if mj and mj.group(2) == "sltiu":
                n = int(mj.group(4).split(",")[2], 0)
                break
        entries = []
        for i in range(n or 256):
            e = struct.unpack("<I", eb.read(taddr + 4 * i, 4))[0]
            if not lo_fn <= e < hi_fn:
                break
            entries.append(e)
        name = f"jtbl_{taddr:08X}"
        lu = LINE.match(lines[lui])
        lines[lui] = lu.group(1) + "lui" + lu.group(3) + f"{reg}, %hi({name})"
        lw_m = LINE.match(lines[lw])
        lines[lw] = lw_m.group(1) + "lw" + lw_m.group(3) + f"{mm.group(1)}, %lo({name})({mm.group(3)})"
        tables.append((name, entries))
    if not tables:
        return asm
    labels = {e for _, es in tables for e in es}
    have = {l[2:-1] for l in lines if l.startswith(".L")}
    out = []
    for k, l in enumerate(lines):
        if k in addr_of and addr_of[k] in labels and f"{addr_of[k]:08X}" not in have:
            out.append(f".L{addr_of[k]:08X}:")
        out.append(l)
    out.append("\n.section .rodata")
    for name, es in tables:
        out.append(f"glabel {name}")
        out += [f".word .L{e:08X}" for e in es]
    return "\n".join(out) + "\n"


def context():
    """types.h + globals.h (+ other headers) without preprocessor lines, for m2c --context."""
    inc = os.path.join(ROOT, "include")
    order = ["types.h", "globals.h"] + sorted(f for f in os.listdir(inc)
                                             if f.endswith(".h") and f not in ("types.h", "globals.h"))
    out = []
    for f in order:
        text = open(os.path.join(inc, f), encoding="utf-8").read()
        if re.search(r"^\s*(class|struct \w+ *:|template)\b", text, re.M) or f == "m2c_macros.h":
            continue  # C++ headers (stats.h, task.h) make m2c's C parser fail
        for l in text.splitlines(True):
            if not l.lstrip().startswith("#"):
                out.append(l)
    path = os.path.join(ROOT, "build", "m2c_ctx.h")
    os.makedirs(os.path.dirname(path), exist_ok=True)
    open(path, "w", encoding="utf-8").write("".join(out))
    return path


def run_m2c(asm_path, ctx, valid=False):
    # PSP calls pass arguments 5-8 in $t0-$t3 (EABI-style): m2c's mipsee target knows that
    # calling convention but names those registers $a4-$a7.
    text = open(asm_path, encoding="utf-8").read()
    text = re.sub(r"\$t([0-3])\b", lambda m: "$a%d" % (4 + int(m.group(1))), text)
    open(asm_path, "w", encoding="utf-8").write(text)
    cmd = ([sys.executable, M2C, "-t", "mipsee-gcc-c", "--globals", "used" if valid else "none"]
           + (["--valid-syntax"] if valid else []) + [asm_path])
    for c in ([ctx], []):  # headers with C++ (task.h) may not parse: retry without context
        r = subprocess.run(cmd[:-1] + (["--context", c[0]] if c else []) + [cmd[-1]],
                           capture_output=True, text=True)
        if "Syntax error when parsing C context" not in r.stdout + r.stderr:
            return r.stdout + r.stderr
    return r.stdout + r.stderr


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("name")
    ap.add_argument("--write", action="store_true")
    ap.add_argument("--cpp", action="store_true")
    ap.add_argument("--valid", action="store_true",
                    help="m2c --valid-syntax + include/m2c_macros.h: compiles without edits (for bulk tries)")
    args = ap.parse_args()
    name = args.name if args.name.startswith("func_") else "func_%08X" % int(args.name, 16)
    asm = os.path.join(ROOT, "asm", name + ".s")
    if not os.path.exists(asm):
        sys.exit(f"{asm} missing: run tools/addfunc.py {name[5:]} first")
    tmp = os.path.join(ROOT, "build", name + ".m2c.s")
    eb = Eboot(load_config()["EBOOT"])
    open(tmp, "w", encoding="utf-8").write(jumptables(symbolize(open(asm, encoding="utf-8").read()), eb))
    body = run_m2c(tmp, context(), args.valid)
    if args.valid:  # keep m2c's extern only for globals that globals.h does not declare yet
        known = set(re.findall(r"\bD_[0-9A-F]{8}\b", open(os.path.join(ROOT, "include", "globals.h")).read()))
        body = "\n".join(l for l in body.split("\n")
                         if not (l.startswith("extern ") and set(re.findall(r"\bD_[0-9A-F]{8}\b", l)) & known))
    head = '#include "globals.h"\n' + ('#include "m2c_macros.h"\n' if args.valid else '')
    src = head + f'\n// m2c draft: fix types, then tools/check.py {name}\n' + body
    if args.cpp:
        src = f'extern "C" {{\n#include "globals.h"\n}}\n\n' + body
    print(src)
    if args.write:
        out = os.path.join(ROOT, "src", name + (".cpp" if args.cpp else ".c"))
        c_stub = os.path.join(ROOT, "src", name + ".c")
        if os.path.exists(out) and "TODO" not in open(out, encoding="utf-8").read():
            sys.exit(f"{out} already has code; not overwriting")
        if args.cpp and os.path.exists(c_stub) and "TODO" in open(c_stub, encoding="utf-8").read():
            os.remove(c_stub)
        open(out, "w", encoding="utf-8").write(src)
        print(f"-> {os.path.relpath(out, ROOT)}", file=sys.stderr)


if __name__ == "__main__":
    main()
