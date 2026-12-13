#!/usr/bin/env python3
"""Generate the clones of a matched function (same shape hash in tools/triage.py).

  tools/genclone.py func_08829F60              clones of its own family
  tools/genclone.py func_08829F60 --family H   members of family H (shape may differ in size)
  tools/genclone.py func_X --dry               show the substitutions, write nothing

For each clone, the reference's asm and the clone's asm are compared instruction by
instruction; every operand that differs gives a substitution (jal target -> function name,
data address -> D_ name, immediate/offset -> number). The reference source is rewritten with
them (function names and D_ names textually, numbers in hex or decimal form where they occur
as whole tokens; `pad[N]` sizes are recomputed when a field offset moved) and compiled; only
100% results are kept (src/ and funcs.txt), the rest are removed again. Struct paddings follow only when the
offset is written as the pad size itself (`u8 pad[0x74]` for a field at 0x74).
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config, md, src_path  # noqa: E402
from draft import symbolize  # noqa: E402
import triage  # noqa: E402

NUM = re.compile(r"-?0x[0-9a-fA-F]+|-?\d+")
TOK = re.compile(r"%(?:hi|lo)\((D_[0-9A-F]{8})\)|func_[0-9A-F]{8}|-?0x[0-9a-f]+|-?\d+")


def asm_ops(eb, va, size):
    """Instruction list [(mnemonic, [tokens])] with D_ symbols and func_ names."""
    lines = []
    for i in md().disasm(eb.read(va, size), va):
        ops = i.op_str
        if i.mnemonic in ("jal", "j"):
            ops = f"func_{int(ops, 16):08X}"
        lines.append(f"    /* {i.address:08X} */ {i.mnemonic:<8}{ops}")
    sym = symbolize("\n".join(lines) + "\n")
    out = []
    for l in sym.splitlines():
        m = re.match(r"\s*/\* [0-9A-F]{8} \*/ (\S+)\s*(.*)$", l)
        if not m:
            continue
        mn, ops = m.groups()
        toks = []
        for t in TOK.finditer(ops):
            toks.append(t.group(1) or t.group(0))
        # branch targets are relative: drop them
        if mn.startswith("b") and toks:
            toks = toks[:-1]
        out.append((mn, toks))
    return out


def substitutions(ref, other):
    if len(ref) != len(other):
        return None
    subs = {}
    for (m1, t1), (m2, t2) in zip(ref, other):
        if m1 != m2 or len(t1) != len(t2):
            return None
        for a, b in zip(t1, t2):
            if a != b:
                if subs.get(a, b) != b:
                    return None  # same value maps to two different ones: ambiguous
                subs[a] = b
    return subs


def numval(t):
    return int(t, 0)


def apply(src, subs, ref_name, new_name):
    names = {a: b for a, b in subs.items() if a.startswith(("func_", "D_"))}
    names[ref_name] = new_name
    nums = {numval(a): numval(b) for a, b in subs.items() if not a.startswith(("func_", "D_"))}
    out = re.sub(r"\b(?:func|D)_[0-9A-F]{8}\b", lambda m: names.get(m.group(0), m.group(0)), src)

    def num(m):
        s = m.group(0)
        v = int(s, 0)
        if v in nums:
            w = nums[v]
            return (f"0x{w:X}" if w >= 0 else f"-0x{-w:X}") if s.lower().startswith(("0x", "-0x")) else str(w)
        return s
    # numbers outside comments and identifiers
    code = re.split(r"(//[^\n]*|/\*.*?\*/)", out, flags=re.S)
    for k in range(0, len(code), 2):
        code[k] = re.sub(r"(?<![\w.])(?:0x[0-9a-fA-F]+|\d+)(?![\w.])", num, code[k])
    return "".join(code)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("ref")
    ap.add_argument("--family")
    ap.add_argument("--dry", action="store_true")
    args = ap.parse_args()
    eb = Eboot(load_config()["EBOOT"])
    ref = args.ref
    rva = int(ref[5:], 16)
    funcs = {l.split()[0]: int(l.split()[2], 16) for l in open(os.path.join(ROOT, "funcs.txt"))
             if l.strip() and not l.startswith("#")}
    if ref not in funcs:
        sys.exit(f"{ref} is not in funcs.txt")
    rsize = funcs[ref]
    rsrc_path = src_path(ref)
    rsrc = open(rsrc_path, encoding="utf-8").read()
    ext = os.path.splitext(rsrc_path)[1]
    ref_ops = asm_ops(eb, rva, rsize)

    allf = {va: (sz, c) for va, sz, c in triage.load_all()}
    shape = args.family or triage.analyse(eb, rva, rsize)["shape"]
    done = triage.matched()
    members = [va for va, (sz, c) in allf.items()
               if c != "L" and va != rva and va not in done
               and triage.analyse(eb, va, sz)["shape"] == shape]
    globals_h = open(os.path.join(ROOT, "include", "globals.h"), encoding="utf-8").read()
    made = []
    for va in members:
        name = f"func_{va:08X}"
        if os.path.exists(os.path.join(ROOT, "src", name + ".c")) and \
           "TODO" not in open(os.path.join(ROOT, "src", name + ".c")).read():
            continue
        if os.path.exists(os.path.join(ROOT, "src", name + ".cpp")):
            continue
        sz = allf[va][0]
        subs = substitutions(ref_ops, asm_ops(eb, va, sz))
        if subs is None:
            print(f"{name}: not a clone (different instructions or ambiguous)")
            continue
        new = apply(rsrc, subs, ref, name)
        decls = []
        for old, nw in subs.items():
            if old.startswith("D_") and not re.search(rf"\b{nw}\b", globals_h):
                m = re.search(rf"^extern (.+?)\b{old}\b(.*);$", globals_h, re.M)
                if m:
                    decls.append(f"extern {m.group(1)}{nw}{m.group(2)};")
        if decls:  # moved into include/globals.h by tools/globals.py below
            k = new.find("\n", new.find('#include "globals.h"'))
            new = new[:k + 1] + "\n".join(decls) + "\n" + new[k + 1:]
        if args.dry:
            print(f"{name}: {subs}")
            continue
        stub = os.path.join(ROOT, "src", name + ".c")
        if os.path.exists(stub):
            os.remove(stub)
        open(os.path.join(ROOT, "src", name + ext), "w", encoding="utf-8").write(new)
        if name not in funcs:
            with open(os.path.join(ROOT, "funcs.txt"), "a", encoding="utf-8") as f:
                f.write(f"{name} {va:08X} {sz:X}\n")
            funcs[name] = sz
        made.append(name)
    if args.dry or not made:
        print(f"{len(members)} members, nothing written" if not made else "")
        return
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "check.py")] + made,
                       capture_output=True, text=True)
    ok = {l.split(":")[0] for l in r.stdout.splitlines() if l.rstrip().endswith("OK")}
    bad = [n for n in made if n not in ok]
    for n in bad:
        os.remove(src_path(n))
    if bad:
        keep = [l for l in open(os.path.join(ROOT, "funcs.txt"), encoding="utf-8")
                if not (l.split() and l.split()[0] in bad)]
        open(os.path.join(ROOT, "funcs.txt"), "w", encoding="utf-8").writelines(keep)
    if ok:
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "globals.py")], capture_output=True)
    print(f"{ref}: {len(members)} members, {len(made)} generated, {len(ok)} at 100%"
          + (f"; removed {', '.join(bad)}" if bad else ""))


if __name__ == "__main__":
    main()
