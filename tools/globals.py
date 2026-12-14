#!/usr/bin/env python3
"""Keeps every global (D_XXXXXXXX) declared once, in include/globals.h.

Usage:
  tools/globals.py           move any `extern ... D_XXXXXXXX` found in src/ into include/globals.h,
                             merging types per address (struct fields from every file, Pair,
                             scalar or array), and rewrite the sources to use the header
  tools/globals.py --check   only report: exits 1 if a source declares a global itself or if two
                             declarations of the same address disagree

Rules when merging an address: a typed array wins over u8[]; a struct wins over u8[] (sources that only took the address
become &D_X, which compiles to the same code); fields are named f_<offset> unless some file
gave a real name; conflicting scalar types or field types are reported and nothing is written.
"""
import glob
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import mkstruct  # noqa: E402

TAM = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "s64": 8, "u64": 8}
RE_TYPEDEF = re.compile(r"typedef struct(?:\s+\w+)?\s*\{(.*?)\}\s*(\w+)\s*;[ \t]*\n?", re.S)
RE_EXTERN = re.compile(r"^extern\s+([\w\s\*]+?)\s*\b(D_[0-9A-F]{8})\s*(\[\])?\s*;[ \t]*\n", re.M)
RE_FIELD = re.compile(r"([\w\*]+(?:\s*\*)?)\s+(\w+)\s*(?:\[(0x[0-9A-Fa-f]+|\d+)\])?\s*;")
GENERICOS = {"f", "a", "b"}


def campos(corpo):
    """[(off, tipo, nome, n)] de um corpo de struct, contando os pads."""
    out, off = [], 0
    for tipo, nome, n in RE_FIELD.findall(corpo):
        tipo = tipo.replace(" ", "")
        n = int(n, 0) if n else 1
        if not tipo.endswith("*") and tipo not in TAM:
            return None          # struct aninhada: só importa se um global a usar
        tam = 4 if tipo.endswith("*") else TAM[tipo]
        while off % tam:
            off += 1
        if not nome.startswith("pad"):
            out.append((off, tipo, nome, n))
        off += tam * n
    return out


def analisar(texto):
    """typedefs locais e externs de globais de um arquivo."""
    tds = {m.group(2): (m, campos(m.group(1))) for m in RE_TYPEDEF.finditer(texto)}
    ext = []
    for m in RE_EXTERN.finditer(texto):
        tipo, nome, arr = m.group(1).strip(), m.group(2), bool(m.group(3))
        ext.append((m, tipo, nome, arr))
    return tds, ext


# ---------------------------------------------------------------- coleta
arquivos = sorted(glob.glob(f"{ROOT}/src/*.c") + glob.glob(f"{ROOT}/src/*.cpp"))
usos = defaultdict(list)   # addr -> [(arquivo, kind, info)]
for p in arquivos + [f"{ROOT}/include/globals.h"]:
    texto = open(p, encoding="utf-8").read()
    tds, ext = analisar(texto)
    for m, tipo, nome, arr in ext:
        if arr:
            usos[nome].append((p, "array", tipo))
        elif tipo == "Pair":
            usos[nome].append((p, "pair", None))
        elif tipo in tds:
            if tds[tipo][1] is None:
                sys.exit(f"cannot parse struct {tipo} used by {nome} in {os.path.basename(p)}")
            usos[nome].append((p, "struct", tds[tipo][1]))
        else:
            usos[nome].append((p, "scalar", tipo))

# ---------------------------------------------------------------- decisão
final = {}       # addr -> (kind, info)
# record typedefs for arrays of structs (`typedef struct {...} G_X;` + `extern G_X D_X[];`),
# kept verbatim from globals.h
_hdr = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "include", "globals.h"), encoding="utf-8").read()
TD_ARRAY = {}
for _m in re.finditer(r"(typedef struct\s*\{[^{}]*\}\s*(G_[0-9A-F]{8})\s*;)\s*\nextern\s+\2\s+D_[0-9A-F]{8}\s*\[\]\s*;", _hdr):
    TD_ARRAY[_m.group(2)] = _m.group(1)

problemas = []
for nome, us in sorted(usos.items()):
    kinds = {k for _, k, _ in us}
    if "struct" in kinds or ("pair" in kinds and len(kinds - {"array", "pair"}) > 0):
        if "scalar" in kinds:
            problemas.append((nome, "struct + escalar", us))
        merged = {}
        # header first: a field already in the header keeps its name, because older
        # sources (already rewritten to include globals.h) use that name
        us = sorted(us, key=lambda u: not u[0].endswith("globals.h"))
        no_header = {o for p_, k_, i_ in us if p_.endswith("globals.h") and k_ == "struct" for o, *_ in i_}
        for _, k, info in us:
            fs = info if k == "struct" else ([(0, "s32", "a", 1), (4, "s32", "b", 1)] if k == "pair" else [])
            for off, tipo, cn, n in fs:
                if tipo.rstrip("* ") not in TAM and tipo.rstrip("* ") not in ("void", "long long", "unsigned long long"):
                    problemas.append((nome, f"campo 0x{off:X} de tipo local {tipo} (use u8[] e um cast para a struct local)", us))
                if off in merged:
                    t0, n0, c0 = merged[off]
                    if (t0, c0) != (tipo, n):
                        problemas.append((nome, f"campo 0x{off:X}: {t0}[{c0}] vs {tipo}[{n}]", us))
                    if n0 in GENERICOS and cn not in GENERICOS and off not in no_header:
                        merged[off] = (tipo, cn, n)
                else:
                    merged[off] = (tipo, cn, n)
        final[nome] = ("struct", merged)
    elif "pair" in kinds:
        final[nome] = ("pair", None)
    elif "scalar" in kinds:
        tipos = {i for _, k, i in us if k == "scalar"}
        if len(tipos) > 1:
            problemas.append((nome, f"escalares {tipos}", us))
        if "array" in kinds:
            # someone uses the address as an array: making it a scalar changes their code
            problemas.append((nome, "escalar + array (use *(T*)D_X no lugar do escalar)", us))
        locais_t = {t for t in tipos if t.rstrip("* ") not in TAM and t.rstrip("* ") not in ("void", "long long", "unsigned long long")}
        if locais_t:
            problemas.append((nome, f"escalar de tipo local {locais_t} (use void* e um cast)", us))
        final[nome] = ("scalar", sorted(tipos)[0])
    else:
        # u8[] is the default for "only the address is used"; a typed array (e.g. a table of
        # s32 indexed in C) wins over it, and two different typed arrays are a conflict
        tipos = {i.strip() for _, k, i in us if k == "array"} - {"u8"}
        if len(tipos) > 1:
            problemas.append((nome, f"arrays {tipos}", us))
        # an array of its own struct type G_<addr> is kept when globals.h defines that typedef
        # (table of records indexed in C: &D_X[i] does not compile like a cast of u8[])
        if tipos - set(TAM) - {"void*"} and not (tipos == {f"G_{nome[2:]}"} and f"G_{nome[2:]}" in TD_ARRAY):
            problemas.append((nome, f"array de tipo local {tipos} (use u8[] e um cast)", us))
        final[nome] = ("array", sorted(tipos)[0] if tipos else "u8")

# globals that another header (include/*.h other than globals.h) already declares keep
# that declaration's shape: here only u8[] is compatible
import glob as _glob
for h in _glob.glob(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "include", "*.h")):
    if h.endswith("globals.h"):
        continue
    for m in re.finditer(r"extern\s+u8\s+(D_[0-9A-F]{8})\s*\[\]", open(h, encoding="utf-8", errors="replace").read()):
        if m.group(1) in final and final[m.group(1)] != ("array", "u8"):
            problemas.append((m.group(1), f"declarado como u8[] em {os.path.basename(h)}; use um cast", usos[m.group(1)]))

locais = sorted({os.path.basename(p) for us in usos.values() for p, _, _ in us
                 if not p.endswith("globals.h")})
if problemas:
    for nome, msg, us in problemas:
        print("CONFLICT", nome, msg, sorted({os.path.basename(p) for p, _, _ in us}))
    sys.exit(1)
if "--check" in sys.argv:
    if locais:
        print(f"{len(locais)} source(s) declare globals themselves; run tools/globals.py:")
        print("  " + " ".join(locais[:20]) + (" ..." if len(locais) > 20 else ""))
        sys.exit(1)
    print(f"ok: {len(final)} globals, all declared in include/globals.h")
    sys.exit(0)


def nome_campo(off, tipo, cn):
    return f"f_{off:X}" if cn in GENERICOS else cn


# ---------------------------------------------------------------- header
linhas = ["#ifndef GLOBALS_H", "#define GLOBALS_H", "", '#include "types.h"', "",
          "// Globals from .bss/.data, one declaration per address. Placeholder names: D_<address>",
          "// for the variable, G_<address> for its type, f_<offset> for fields we have no name for.",
          "// Every source file uses these declarations instead of its own `extern`. Add new globals",
          "// here (tools/mkstruct.py builds the padded structs); tools/globals.py --check verifies.", "",
          "typedef struct { s32 a; s32 b; } Pair;", ""]
for nome in sorted(final):
    kind, info = final[nome]
    addr = int(nome[2:], 16)
    if kind == "struct":
        specs = []
        for off, (tipo, cn, n) in sorted(info.items()):
            arr = f"[{n}]" if n > 1 else ""
            specs.append(f"0x{off:X}:{tipo}{arr}:{nome_campo(off, tipo, cn)}")
        linhas.append(f"// 0x{addr:08X}")
        linhas.append(mkstruct.montar(f"G_{addr:08X}", specs).rstrip("\n"))
        linhas.append(f"extern G_{addr:08X} {nome};")
        linhas.append("")
    elif kind == "pair":
        linhas.append(f"extern Pair {nome};")
    elif kind == "scalar":
        linhas.append(f"extern {info} {nome};")
    elif info in TD_ARRAY:
        linhas.append(f"// 0x{addr:08X}")
        linhas.append(TD_ARRAY[info])
        linhas.append(f"extern {info} {nome}[];")
        linhas.append("")
    else:
        linhas.append(f"extern {info} {nome}[];")
linhas += ["", "#endif", ""]
cabecalho = "\n".join(re.sub(r"\n{3,}", "\n\n", "\n".join(linhas)).split("\n"))

# ---------------------------------------------------------------- reescrita dos fontes
mudados = 0
for p in arquivos:
    texto = open(p, encoding="utf-8").read()
    tds, ext = analisar(texto)
    if not ext:
        continue
    novo = texto
    renomear = []
    for m, tipo, nome, arr in ext:
        novo = novo.replace(m.group(0), "", 1)
        kind, info = final[nome]
        if not arr and tipo in tds and kind == "struct":
            # campo local -> nome do campo no header
            for off, t, cn, n in tds[tipo][1]:
                novo_nome = nome_campo(off, t, info[off][1])
                if novo_nome != cn:
                    renomear.append((nome, cn, novo_nome))
        if arr and kind != "array":
            # só o endereço era usado: D_X -> &D_X
            novo = re.sub(rf"(?<![&\w]){nome}(?![\w\.\[])", f"&{nome}", novo)
        if not arr and kind == "pair" and tipo != "Pair":
            problemas.append((nome, "local não-Pair virou Pair", []))
    for nome, cn, nn in renomear:
        novo = re.sub(rf"\b{nome}\.{cn}\b", f"{nome}.{nn}", novo)
    # tira typedefs locais que só serviam ao extern (ou que o header já define)
    for td, (m, _) in tds.items():
        resto = novo.replace(m.group(0), "")
        if td == "Pair" or not re.search(rf"\b{td}\b", resto):
            novo = novo.replace(m.group(0), "", 1)
    if '#include "globals.h"' not in novo:
        novo = novo.replace('#include "types.h"\n', '#include "types.h"\n#include "globals.h"\n', 1)
        if '#include "globals.h"' not in novo:
            novo = '#include "globals.h"\n' + novo
    novo = re.sub(r"\n{3,}", "\n\n", novo)
    if novo != texto:
        open(p, "w", encoding="utf-8").write(novo)
        mudados += 1

open(f"{ROOT}/include/globals.h", "w", encoding="utf-8").write(cabecalho)
kinds = defaultdict(int)
for k, _ in final.values():
    kinds[k] += 1
print(f"{len(final)} globals in include/globals.h ({dict(kinds)}); {mudados} source(s) rewritten")
