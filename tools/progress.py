#!/usr/bin/env python3
"""Progresso do matching: % casado em bytes e em funções, total e por classe (A–E).

A classe L (bibliotecas GCC, ver tools/scan.py) aparece à parte e não entra no total.

Uso:
  tools/progress.py             usa os resultados guardados pelo check.py e recompila só
                                as funções cujo C (ou include/) mudou desde a última checagem
  tools/progress.py --all       recompila tudo
  tools/progress.py --offline   não compila nada; funções sem resultado válido contam como não casadas
  tools/progress.py --json      saída em JSON (para scripts/CI)

O denominador é o .text principal inteiro, cortado pelo tools/scan.py. Uma função conta
como casada só com 100% e o mesmo tamanho (o "OK" do check.py).
"""
import argparse
import json
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import Eboot, load_config, load_funcs, src_path  # noqa: E402
import check  # noqa: E402
import scan  # noqa: E402


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--all", action="store_true", help="recompila todas as funções")
    ap.add_argument("--offline", action="store_true", help="não compila; usa só o que está guardado")
    ap.add_argument("--json", action="store_true")
    args = ap.parse_args()

    cfg = load_config()
    todas = scan.scan()
    por_addr = scan.by_addr(todas)
    funcs = load_funcs()
    st = check.load_status()

    eb = None
    casadas, pendentes, desatualizadas, fora_do_scan = [], [], [], []
    a_compilar, hashes = [], {}
    for name, va, size in funcs:
        if not os.path.exists(src_path(name)):
            continue
        hashes[name] = h = check.src_hash(name)
        r = st.get(name)
        if not (r and r.get("hash") == h and r.get("size") == size and not args.all):
            a_compilar.append(name)
    objs = {}
    if a_compilar and not args.offline:
        objs = check.compilar_todos(cfg, a_compilar)
        eb = Eboot(cfg["EBOOT"])
    for name, va, size in funcs:
        if name not in hashes:
            pendentes.append(name)
            continue
        if name in a_compilar:
            if args.offline:
                desatualizadas.append(name)
                continue
            if objs.get(name) is None:
                pct, ok = None, False
            else:
                atual, mascaras = check.extrair(objs[name], name, size)
                pct, ok = check.comparar(eb.read(va, size), atual, mascaras, va, False, quieto=True)
            st[name] = {"hash": hashes[name], "ok": ok, "pct": pct, "size": size}
        if st[name]["ok"]:
            casadas.append((name, va, size))
        else:
            pendentes.append(name)
    if not args.offline:
        check.save_status(st)

    # classe de cada função casada: a do scan, se o início coincide; senão, classifica pelos bytes
    linhas = {c: {"funcs": 0, "bytes": 0, "ok_funcs": 0, "ok_bytes": 0} for c in scan.CLASSES}
    for f in todas:
        linhas[f.cls]["funcs"] += 1
        linhas[f.cls]["bytes"] += f.size
    for name, va, size in casadas:
        f = por_addr.get(va)
        if f is None or f.size != size:
            fora_do_scan.append(name)
        cls = f.cls if f else "?"
        if cls == "?":
            eb = eb or Eboot(cfg["EBOOT"])
            ws = struct.unpack("<%dI" % (size // 4), eb.read(va, size))
            cls = scan.classify(ws)[0]
        linhas[cls]["ok_funcs"] += 1
        linhas[cls]["ok_bytes"] += size

    tot = {k: sum(linhas[c][k] for c in scan.CLASSES_META) for k in ("funcs", "bytes", "ok_funcs", "ok_bytes")}

    if args.json:
        json.dump({"total": tot, "classes": linhas, "desatualizadas": desatualizadas,
                   "pendentes": pendentes, "limites_diferentes": fora_do_scan}, sys.stdout, indent=1)
        print()
        return

    def pct(a, b):
        return 100 * a / b if b else 0.0

    print(f"{'Classe':<7}{'Funções':>16}{'%':>8}{'Bytes':>22}{'%':>8}")
    for c in scan.CLASSES_META:
        l = linhas[c]
        print(f"{c:<7}{l['ok_funcs']:>6} / {l['funcs']:<6}{pct(l['ok_funcs'], l['funcs']):>7.2f}%"
              f"{l['ok_bytes']:>10,} / {l['bytes']:<10,}{pct(l['ok_bytes'], l['bytes']):>7.3f}%")
    print(f"{'total':<7}{tot['ok_funcs']:>6} / {tot['funcs']:<6}{pct(tot['ok_funcs'], tot['funcs']):>7.2f}%"
          f"{tot['ok_bytes']:>10,} / {tot['bytes']:<10,}{pct(tot['ok_bytes'], tot['bytes']):>7.3f}%")
    l = linhas["L"]
    print(f"{'(L)':<7}{l['ok_funcs']:>6} / {l['funcs']:<6}{'':>8}{l['ok_bytes']:>10,} / {l['bytes']:<10,}"
          "  bibliotecas GCC, fora do total")
    if pendentes:
        print(f"\nEm andamento (em funcs.txt, ainda não casadas): {len(pendentes)}")
    if desatualizadas:
        print(f"Sem resultado válido (--offline; rode o check.py): {len(desatualizadas)}")
    if fora_do_scan:
        print(f"Casadas cujo limite difere do scan: {', '.join(fora_do_scan)}")


if __name__ == "__main__":
    main()
