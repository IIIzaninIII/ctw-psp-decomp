#!/usr/bin/env python3
"""Set up (and optionally run) decomp-permuter (ext/decomp-permuter) for one C function.

  tools/permute.py func_08849008             build build/permute/func_08849008/
  tools/permute.py func_08849008 --run       ... and run the permuter (Ctrl-C to stop)
  tools/permute.py func_X --run -j 8 --stop-on-zero

The directory holds what the permuter needs:
  base.c      src/<func>.c with the include/ headers inlined (no C preprocessor here; the
              headers only use guards and #include "x.h"), directives dropped
  target.o    asm/<func>.s assembled with mipsel-linux-gnu-as -march=allegrex, with the data
              addresses turned into %hi/%lo(D_X) relocations (tools/draft.py:symbolize), so
              they compare equal to the compiled ones
  compile.sh  pspsnc.exe with the project CFLAGS, through WSL paths (as tools/check.py)
  settings.toml  objdump with -m mips:allegrex
Only C: the permuter parses with pycparser, so .cpp sources cannot be permuted.
Results land in build/permute/<func>/output-*/; copy the winning change back by hand and
confirm with tools/check.py.
"""
import argparse
import os
import re
import shutil
import stat
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, load_config  # noqa: E402
from draft import symbolize  # noqa: E402

PERMUTER = os.path.join(ROOT, "ext", "decomp-permuter")
INC = os.path.join(ROOT, "include")


def flatten(path, seen=None):
    seen = set() if seen is None else seen
    out = []
    for l in open(path, encoding="utf-8"):
        m = re.match(r'\s*#\s*include\s*"([^"]+)"', l)
        if m:
            p = os.path.join(INC, m.group(1))
            if not os.path.exists(p):
                p = os.path.join(os.path.dirname(path), m.group(1))
            if p not in seen:
                seen.add(p)
                out.append(flatten(p, seen))
            continue
        if l.lstrip().startswith("#"):
            continue
        out.append(l)
    return "".join(out)


COMMENT = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*', re.S)


def strip_comments(text):
    """Drop C/C++ comments (pycparser has no preprocessor), keeping string/char literals."""
    return COMMENT.sub(lambda m: m.group(0) if m.group(0)[0] in "\"'" else " ", text)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("name")
    ap.add_argument("--run", action="store_true")
    ap.add_argument("-j", type=int, default=os.cpu_count() or 4)
    ap.add_argument("--stop-on-zero", action="store_true")
    ap.add_argument("--debug", action="store_true", help="only score base.c once and show the diff")
    args = ap.parse_args()
    name = args.name
    src = os.path.join(ROOT, "src", name + ".c")
    asm = os.path.join(ROOT, "asm", name + ".s")
    if not os.path.exists(src):
        sys.exit(f"{src} missing (the permuter only takes C, not .cpp)")
    if not os.path.exists(asm):
        sys.exit(f"{asm} missing: run tools/addfunc.py {name[5:]}")
    cfg = load_config()
    d = os.path.join(ROOT, "build", "permute", name)
    if os.path.isdir(d):
        shutil.rmtree(d)
    os.makedirs(d)

    open(os.path.join(d, "base.c"), "w", encoding="utf-8").write(strip_comments(flatten(src)))

    target_s = os.path.join(d, "target.s")
    prelude = open(os.path.join(PERMUTER, "prelude.inc"), encoding="utf-8").read().replace(".set gp=64\n", "")
    body = symbolize(open(asm, encoding="utf-8").read())
    open(target_s, "w", encoding="utf-8").write(prelude + "\n.text\n" + body + f"endlabel {name}\n")
    r = subprocess.run(["mipsel-linux-gnu-as", "-march=allegrex", "-mabi=32", "-EL", "-G0",
                        target_s, "-o", os.path.join(d, "target.o")], capture_output=True, text=True)
    if r.returncode:
        sys.exit("assembling target.s failed:\n" + r.stderr)

    cc = cfg["PSPSNC"]
    # pycparser drops directives, so a `#pragma control X=N` in the source becomes -XX=N here
    for m in re.finditer(r'^\s*#\s*pragma\s+control\s+(\w+)\s*=\s*(\w+)', open(src, encoding="utf-8").read(), re.M):
        cfg["CFLAGS"] += f" -X{m.group(1)}={m.group(2)}"
    sh = os.path.join(d, "compile.sh")
    open(sh, "w", encoding="utf-8").write(f"""#!/bin/bash
# invoked as: compile.sh input.c -o output.o
set -e
in="$1"; out="$3"
tmpdir=$(mktemp -d "{d}/cc.XXXXXX")
trap 'rm -rf "$tmpdir"' EXIT
cp "$in" "$tmpdir/in.c"
"{cc}" {cfg['CFLAGS']} -c "$(wslpath -w "$tmpdir/in.c")" -o "$(wslpath -w "$tmpdir/out.o")" >/dev/null
mv "$tmpdir/out.o" "$out"
""")
    os.chmod(sh, os.stat(sh).st_mode | stat.S_IEXEC)
    open(os.path.join(d, "settings.toml"), "w", encoding="utf-8").write(
        f'func_name = "{name}"\ncompiler_type = "base"\n'
        f'objdump_command = "mipsel-linux-gnu-objdump -drz -m mips:allegrex --disassemble={name}"\n')

    # sanity check: base.c must compile
    test_o = os.path.join(d, "base.o")
    r = subprocess.run([sh, os.path.join(d, "base.c"), "-o", test_o], capture_output=True, text=True)
    if r.returncode or not os.path.exists(test_o):
        sys.exit("base.c does not compile:\n" + r.stdout + r.stderr)
    print(f"ready: {os.path.relpath(d, ROOT)}")
    if args.run:
        cmd = [sys.executable, os.path.join(PERMUTER, "permuter.py"), d, "-j", str(args.j)]
        if args.stop_on_zero:
            cmd.append("--stop-on-zero")
        if args.debug:
            cmd.append("--debug")
        env = dict(os.environ, PATH=os.path.join(ROOT, "tools", "shim") + os.pathsep + os.environ["PATH"])
        os.execve(sys.executable, cmd, env)


if __name__ == "__main__":
    main()
