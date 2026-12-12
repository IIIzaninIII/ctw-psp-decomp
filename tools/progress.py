#!/usr/bin/env python3
"""Progresso do matching: % casado em bytes e em funções, total e por classe (A–E).

A classe L (bibliotecas GCC, ver tools/scan.py) aparece à parte e não entra no total.

Uso:
  tools/progress.py             usa os resultados guardados pelo check.py e recompila só
                                as funções cujo C (ou include/) mudou desde a última checagem
  tools/progress.py --all       recompila tudo
  tools/progress.py --offline   não compila nada; funções sem resultado válido contam como não casadas
  tools/progress.py --json      saída em JSON (para scripts/CI)
  tools/progress.py --readme    reescreve a seção de progresso do README.md (barras e fases)

O denominador é o .text principal inteiro, cortado pelo tools/scan.py. Uma função conta
como casada só com 100% e o mesmo tamanho (o "OK" do check.py).
"""
import argparse
import json
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config, load_funcs, src_path  # noqa: E402
import check  # noqa: E402
import scan  # noqa: E402


NOMES_CLASSE = {
    "A": "A. Folhas (sem pilha, chamadas nem FPU)",
    "B": "B. Folhas com FPU/VFPU",
    "C": "C. Pequenas (≤ 0x80) com chamadas",
    "D": "D. Médias (≤ 0x200)",
    "E": "E. Grandes (> 0x200)",
}
INICIO, FIM = "<!-- progresso:inicio -->", "<!-- progresso:fim -->"


def barra(p, largura=25):
    """Barra de progresso em texto, com oitavos de bloco para valores pequenos."""
    cheio = p / 100 * largura
    n = int(cheio)
    resto = " ▏▎▍▌▋▊▉"[int((cheio - n) * 8)]
    s = "█" * n + (resto.strip() if n < largura else "")
    return s + "░" * (largura - len(s))


def br(n, casas=None):
    """Número no formato brasileiro: 1.936 / 16,1."""
    s = f"{n:,.{casas}f}" if casas is not None else f"{n:,}"
    return s.replace(",", "X").replace(".", ",").replace("X", ".")


def secao_readme(linhas, tot):
    import datetime

    def pct(a, b):
        return 100 * a / b if b else 0.0

    def status(c):
        p = pct(sum(linhas[x]["ok_bytes"] for x in c), sum(linhas[x]["bytes"] for x in c))
        f = pct(sum(linhas[x]["ok_funcs"] for x in c), sum(linhas[x]["funcs"] for x in c))
        if f == 0:
            return "⏳ não começou"
        if f >= 100:
            return "✅ concluída"
        return f"🔄 em andamento ({br(f, 1)}% das funções, {br(p, 1)}% dos bytes)"

    pb, pf = pct(tot["ok_bytes"], tot["bytes"]), pct(tot["ok_funcs"], tot["funcs"])
    out = [INICIO, "## Progresso", "",
           f"_Atualizado em {datetime.date.today():%d/%m/%Y} com `tools/progress.py --readme`. "
           "Conta só o código do jogo (sem as bibliotecas GCC, classe L)._", "",
           "| | Progresso | |", "|---|---|---:|",
           f"| **Bytes de código** | `{barra(pb)}` **{br(pb, 2)}%** | {br(tot['ok_bytes'])} de {br(tot['bytes'])} |",
           f"| **Funções** | `{barra(pf)}` **{br(pf, 2)}%** | {br(tot['ok_funcs'])} de {br(tot['funcs'])} |",
           "", "### Por classe de função", "",
           "| Classe | Funções | Bytes |", "|---|---|---|"]
    for c in scan.CLASSES_META:
        l = linhas[c]
        a, b = pct(l["ok_funcs"], l["funcs"]), pct(l["ok_bytes"], l["bytes"])
        out.append(f"| {NOMES_CLASSE[c]} | `{barra(a, 15)}` {br(a, 1)}% ({br(l['ok_funcs'])}/{br(l['funcs'])})"
                   f" | `{barra(b, 15)}` {br(b, 1)}% |")
    out += ["", "### Fases do [roadmap](ROADMAP.md)", "",
            "| Fase | Status |", "|---|---|",
            "| 0. Infraestrutura (git, mapa de funções, progresso, C++) | ✅ concluída |",
            f"| 1. Folhas (classe A) | {status('A')} |",
            f"| 2. Pequenas com chamadas (classes B e C) | {status('BC')} |",
            "| 3. Bibliotecas conhecidas (TinyXML, GameSpy) | ⏳ não começou |",
            f"| 4. Médias e grandes (classes D e E) | {status('DE')} |",
            "| 5. Overlays (166) | ⏳ não começou |",
            "| 6. Rebuild do EBOOT idêntico | ⏳ não começou |",
            FIM]
    return "\n".join(out)


def atualizar_readme(texto):
    p = os.path.join(ROOT, "README.md")
    s = open(p, encoding="utf-8").read()
    if INICIO in s and FIM in s:
        s = s[:s.index(INICIO)] + texto + s[s.index(FIM) + len(FIM):]
    else:  # primeira vez: logo depois do parágrafo de abertura
        i = s.index("\n## ")
        s = s[:i] + "\n" + texto + "\n" + s[i:]
    open(p, "w", encoding="utf-8").write(s)
    print("README.md atualizado")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--all", action="store_true", help="recompila todas as funções")
    ap.add_argument("--offline", action="store_true", help="não compila; usa só o que está guardado")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--readme", action="store_true", help="atualiza a seção de progresso do README.md")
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

    if args.readme:
        atualizar_readme(secao_readme(linhas, tot))
        return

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
