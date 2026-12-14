#!/usr/bin/env python3
"""Turn the M2C_FIELD(argN, T *, off) accesses of a --valid draft into a real struct.

Usage: tools/m2cfields.py func_X [func_Y ...]

For each `void *argN` parameter accessed only through M2C_FIELD(argN, T *, off), writes a
`typedef struct { ...; T f_OFF; ... } S_<func>_argN;` (padding between fields), makes the
parameter that type and rewrites the accesses as argN->f_OFF. Drops the m2c_macros.h include
when nothing else needs it. Keeps the new source only if tools/check.py still gives 100%.
"""
import os
import re
import subprocess
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "M2C_UNK": 4}
FIELD = re.compile(r"M2C_FIELD\((\w+), ([\w ]+?) ?\*, (0x[0-9A-Fa-f]+|\d+)\)")


def ftype(t):
    t = t.strip()
    if t.endswith("*"):
        return t, 4
    return ("s32" if t == "M2C_UNK" else t), SIZE.get(t)


def convert(src, func):
    uses = defaultdict(dict)  # var -> off -> type
    for var, t, off in FIELD.findall(src):
        uses[var][int(off, 0)] = t
    sig = re.search(r"^(\w[\w *]*?)\b%s\(([^)]*)\)" % func, src, re.M)
    if not sig:
        return None
    params = [p.strip() for p in sig.group(2).split(",")]
    new_params, decls = [], []
    for p in params:
        m = re.match(r"void \*(arg\d+)$", p)
        if not m or m.group(1) not in uses:
            new_params.append(p)
            continue
        var = m.group(1)
        fields, pos, k = [], 0, 0
        for off in sorted(uses[var]):
            t, size = ftype(uses[var][off])
            if size is None or off < pos:
                return None  # unknown size or overlapping fields: leave it
            if off > pos:
                fields.append(f"    u8 pad{k}[0x{off - pos:X}];")
                k += 1
            fields.append(f"    {t} f_{off:X};")
            pos = off + size
        name = f"S_{func[5:]}_{var}"
        decls.append("typedef struct {\n" + "\n".join(fields) + f"\n}} {name};\n")
        new_params.append(f"{name} *{var}")
        src = re.sub(r"M2C_FIELD\(%s, [\w ]+? ?\*, (0x[0-9A-Fa-f]+|\d+)\)" % var,
                     lambda mm: f"{var}->f_{int(mm.group(1), 0):X}", src)
    if not decls:
        return None
    src = src.replace(sig.group(0), sig.group(0).replace(sig.group(2), ", ".join(new_params)), 1)
    i = src.index(sig.group(0).split("(")[0])
    src = src[:i] + "\n".join(decls) + "\n" + src[i:]
    if "M2C_" not in src.split("m2c_macros.h", 1)[-1]:
        src = src.replace('#include "m2c_macros.h"\n', "")
    src = src.replace("// m2c draft: fix types, then tools/check.py %s\n" % func, "")
    return src


def check(func):
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "check.py"), func],
                       capture_output=True, text=True, stdin=subprocess.DEVNULL)
    return "100.00%" in r.stdout


def main():
    for func in sys.argv[1:]:
        path = os.path.join(ROOT, "src", func + ".c")
        old = open(path, encoding="utf-8").read()
        new = convert(old, func)
        if new is None:
            print(f"{func}: nothing to convert")
            continue
        open(path, "w", encoding="utf-8").write(new)
        if check(func):
            print(f"{func}: converted, 100%")
        else:
            open(path, "w", encoding="utf-8").write(old)
            print(f"{func}: converted source does not match; kept the draft")


if __name__ == "__main__":
    main()
