#!/usr/bin/env python3
"""Rank the unmatched functions into a work queue (build/queue.txt).

Every function in funcs_all.txt that is not 100% in build/status.json (class L excluded) gets:
  - features: size, class, calls (jal/jalr), jump table (jr not $ra), FPU, VFPU/unknown opcodes,
    C++ signature (`move sN,aN` before `sw ra` + a branch with `nop` in its delay slot);
  - a shape hash: the instruction stream with immediates, addresses and jal targets removed,
    so clones that only differ in offsets/globals/callees fall in the same family.

The queue lists families first (most total bytes first; a family whose shape already has a
matched member is marked `known`: generate the rest from that source), then singletons ordered
by an effort score. Usage:
  tools/triage.py                  write build/queue.txt and print a summary
  tools/triage.py --top 40         also print the first 40 queue lines
  tools/triage.py --family HASH    list the members of one family
"""
import argparse
import hashlib
import os
import re
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config, md  # noqa: E402
import check  # noqa: E402

FPU = re.compile(r"^(lwc1|swc1|mtc1|mfc1|cvt\.|c\.|bc1|[a-z]+\.s$)")
BRANCH = re.compile(r"^(b|beq|bne|beqz|bnez|blez|bgtz|bltz|bgez|beql|bnel|beqzl|bnezl|bc1[ft]l?|j)$")
IMM = re.compile(r"(-?0x[0-9a-f]+|-?\d+)")


def load_all():
    out = []
    for line in open(os.path.join(ROOT, "funcs_all.txt"), encoding="utf-8"):
        line = line.split("#")[0].split()
        if len(line) >= 3:
            out.append((int(line[0], 16), int(line[1], 16), line[2]))
    return out


def matched():
    st = check.load_status()
    return {int(n[5:], 16) for n, v in st.items() if v.get("ok") and n.startswith("func_")}


def analyse(eb, va, size):
    code = eb.read(va, size)
    ins = list(md().disasm(code, va))
    f = {"calls": 0, "jtbl": False, "fpu": False, "vfpu": False, "cpp": False}
    shape = []
    mnems = [i.mnemonic for i in ins]
    if len(ins) * 4 != size or any(m == ".byte" for m in mnems):
        f["vfpu"] = True  # capstone does not know the Allegrex/VFPU opcodes
    seen_ra_save = False
    early_move = False
    for k, i in enumerate(ins):
        m, ops = i.mnemonic, i.op_str
        if m in ("jal", "jalr"):
            f["calls"] += 1
        if m == "jr" and ops != "$ra":
            f["jtbl"] = True
        if FPU.match(m):
            f["fpu"] = True
        if m == "sw" and ops.startswith("$ra,"):
            seen_ra_save = True
        if not seen_ra_save and m == "move" and re.match(r"\$s\d, \$a\d", ops):
            early_move = True
        if BRANCH.match(m) and k + 1 < len(ins) and ins[k + 1].mnemonic == "nop":
            f["branch_nop"] = True
        # shape: keep mnemonic and registers, drop numbers (offsets, immediates, targets)
        shape.append(m + " " + ("" if m in ("jal", "j") or BRANCH.match(m) else IMM.sub("#", ops)))
    f["cpp"] = early_move and f.get("branch_nop", False)
    f["shape"] = hashlib.sha1("\n".join(shape).encode()).hexdigest()[:10]
    return f


def effort(size, f):
    e = size / 4
    if f["jtbl"]:
        e *= 2.0  # needs jump-table support in check.py
    if f["vfpu"]:
        e *= 4.0
    elif f["fpu"]:
        e *= 1.5
    if f["cpp"]:
        e *= 0.7  # recipe known (README, ROADMAP item 18)
    return e


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--top", type=int, default=0)
    ap.add_argument("--family")
    args = ap.parse_args()

    eb = Eboot(load_config()["EBOOT"])
    done = matched()
    allf = [(va, sz, c) for va, sz, c in load_all() if c != "L"]
    info = {}
    fam = defaultdict(list)
    known_shapes = set()
    for va, sz, c in allf:
        f = analyse(eb, va, sz)
        f["class"], f["size"] = c, sz
        info[va] = f
        if va in done:
            known_shapes.add((f["shape"], sz))
        else:
            fam[(f["shape"], sz)].append(va)

    if args.family:
        for (h, sz), vs in fam.items():
            if h == args.family:
                print("\n".join(f"func_{v:08X} {sz:X}" for v in vs))
        return

    lines = []
    singles = []
    for key, vs in fam.items():
        f = info[vs[0]]
        if len(vs) >= 2 or key in known_shapes:
            tag = "known" if key in known_shapes else "new"
            lines.append((len(vs) * key[1], f"FAMILY {key[0]} {tag:5} n={len(vs):<4} size={key[1]:X} "
                          f"cls={f['class']} bytes={len(vs) * key[1]:<6} first=func_{vs[0]:08X}"
                          f"{' cpp' if f['cpp'] else ''}{' jtbl' if f['jtbl'] else ''}"
                          f"{' fpu' if f['fpu'] else ''}{' vfpu' if f['vfpu'] else ''}"))
        else:
            singles.extend(vs)
    lines.sort(key=lambda x: -x[0])
    singles.sort(key=lambda v: effort(info[v]["size"], info[v]))
    out = [l for _, l in lines]
    for v in singles:
        f = info[v]
        out.append(f"func_{v:08X} size={f['size']:X} cls={f['class']} calls={f['calls']}"
                   f"{' cpp' if f['cpp'] else ''}{' jtbl' if f['jtbl'] else ''}"
                   f"{' fpu' if f['fpu'] else ''}{' vfpu' if f['vfpu'] else ''}")
    path = os.path.join(ROOT, "build", "queue.txt")
    os.makedirs(os.path.dirname(path), exist_ok=True)
    open(path, "w", encoding="utf-8").write("\n".join(out) + "\n")

    und = [v for v in info if v not in done]
    tot = lambda vs: sum(info[v]["size"] for v in vs)  # noqa: E731
    print(f"unmatched: {len(und)} functions, {tot(und):,} bytes")
    for k in ("cpp", "jtbl", "fpu", "vfpu"):
        vs = [v for v in und if info[v][k]]
        print(f"  {k:5}: {len(vs):5} functions, {tot(vs):>9,} bytes")
    fams = [vs for key, vs in fam.items() if len(vs) >= 2]
    known = [vs for key, vs in fam.items() if key in known_shapes]
    print(f"  families (>=2 unmatched clones): {len(fams)}, {sum(map(len, fams))} functions, "
          f"{sum(tot(vs) for vs in fams):,} bytes")
    print(f"  clones of an already matched shape: {sum(map(len, known))} functions, "
          f"{sum(tot(vs) for vs in known):,} bytes")
    print(f"queue written to {os.path.relpath(path, ROOT)} ({len(out)} lines)")
    if args.top:
        print("\n".join(out[:args.top]))


if __name__ == "__main__":
    main()
