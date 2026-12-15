#!/usr/bin/env python3
"""Varre o .text do EBOOT, corta em funções e classifica cada uma (A–E).

Uso:
  tools/scan.py                      resumo por classe
  tools/scan.py --list A             lista as candidatas da classe A (endereço, tamanho)
  tools/scan.py --list A --max 0x30  só as de até 0x30 bytes
  tools/scan.py --out build/scan.tsv grava a tabela completa (TSV)
  tools/scan.py --mapa               regrava funcs_all.txt (o mapa versionado)
  tools/scan.py --bruto              só o corte por jr $ra, sem o refinamento

Corte bruto: a função termina no primeiro 'jr $ra' (+ delay slot) que não fique antes do
maior alvo de desvio visto até ali. Depois o scan() refina os limites com alvos de jal,
vtables, ponteiros em .data/.rodata e jump tables (ver a docstring de scan()). O nop de
alinhamento entre funções é pulado.

Classes:
  A  folha: sem chamadas, sem pilha, sem FPU/VFPU
  B  folha com FPU/VFPU (sem chamadas, sem pilha)
  C  demais com tamanho <= 0x80
  D  demais com tamanho <= 0x200
  E  demais com tamanho  > 0x200
  L  biblioteca compilada com GCC (move = addu, li = addiu): o pspsnc não gera esse código,
     então fica fora da meta. Faixas em BIBLIOTECAS.
"""
import argparse
import bisect
import os
import struct
import sys
from collections import namedtuple

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, Eboot, load_config  # noqa: E402
from elftools.elf.elffile import ELFFile  # noqa: E402

JR_RA = 0x03E00008
CLASSES = "ABCDEL"
CLASSES_META = "ABCDE"   # o que conta para o progresso

# Faixas de código GCC (detectadas pelo "move" codificado como addu em vez de or; o EBOOT
# tem uma seção gcc_compiled_long32). Início do primeiro e fim do último bloco com 3+ funções.
BIBLIOTECAS = [
    (0x08804040, 0x08804950, "GCC: início do .text (startup?)"),
    (0x08AE9238, 0x08B02150, "GCC: biblioteca desconhecida"),
    (0x08B14CE4, 0x08B19874, "GCC: dentro da área da libc"),
]


def biblioteca(addr):
    return any(a <= addr < b for a, b, _ in BIBLIOTECAS)
Func = namedtuple("Func", "addr size cls calls stack fpu vfpu")

# opcodes (bits 31..26)
# A Allegrex (CPU da PSP) não tem FPU dupla: 0x35/0x3D são lvl/lvr.q e svl/svr.q da VFPU.
OP_FPU = {0x11, 0x31, 0x39}                                  # COP1, lwc1, swc1
OP_VFPU = {0x12, 0x18, 0x19, 0x1B, 0x32, 0x34, 0x35, 0x36,  # COP2, VFPU0/1/3, lv.s, VFPU4, lvl/lvr.q, lv.q
           0x37, 0x3A, 0x3C, 0x3D, 0x3E, 0x3F}               # VFPU5, sv.s, VFPU6, svl/svr.q, sv.q, VFPU7


def branch_target(pc, w):
    op = w >> 26
    rt = (w >> 16) & 0x1F
    if not (op in (0x04, 0x05, 0x06, 0x07, 0x14, 0x15, 0x16, 0x17)
            or (op == 0x01 and rt in (0, 1, 2, 3, 0x10, 0x11, 0x12, 0x13))
            or (op == 0x11 and ((w >> 21) & 0x1F) == 0x08)):       # bc1t/bc1f
        return None
    imm = w & 0xFFFF
    if imm & 0x8000:
        imm -= 0x10000
    return pc + 4 + imm * 4


def desvia(w):
    """Instrução com delay slot (desvio, j/jal, jr/jalr): o nop seguinte faz parte da função."""
    op = w >> 26
    return (branch_target(0, w) is not None or op in (2, 3)
            or (op == 0 and (w & 0x3F) in (0x08, 0x09)))


def text_range(eb_path):
    elf = ELFFile(open(eb_path, "rb"))
    s = elf.get_section_by_name(".text")
    return s["sh_addr"], s["sh_size"]


def classify(words):
    calls = stack = fpu = vfpu = False
    for w in words:
        op = w >> 26
        if op == 0x03 or (op == 0 and (w & 0x3F) == 0x09):        # jal / jalr
            calls = True
        elif (w >> 16) == 0x27BD and (w & 0x8000):                 # addiu $sp, $sp, -N
            stack = True
        if op in OP_FPU:
            fpu = True
        elif op in OP_VFPU:
            vfpu = True
    size = len(words) * 4
    if not calls and not stack:
        cls = "B" if (fpu or vfpu) else "A"
    elif size <= 0x80:
        cls = "C"
    elif size <= 0x200:
        cls = "D"
    else:
        cls = "E"
    return cls, calls, stack, fpu, vfpu


def scan_bruto(eb_path=None):
    """Corte só pelo jr $ra (sem refinamento). Lista de Func cobrindo o .text."""
    if eb_path is None:
        eb_path = load_config()["EBOOT"]
    if not os.path.isabs(eb_path):
        eb_path = os.path.join(ROOT, eb_path)
    eb = Eboot(eb_path)
    base, size = text_range(eb_path)
    code = eb.read(base, size)
    words = struct.unpack("<%dI" % (size // 4), code)
    funcs = []
    i, n = 0, len(words)
    while i < n:
        while i < n and words[i] == 0:                             # padding
            i += 1
        if i >= n:
            break
        start = i
        maxtarget = base + 4 * i
        while i < n:
            pc = base + 4 * i
            t = branch_target(pc, words[i])
            if t is not None and t > maxtarget:
                maxtarget = t
            if words[i] == JR_RA and maxtarget < pc + 8:
                i += 2
                break
            i += 1
        i = min(i, n)
        cls, calls, stack, fpu, vfpu = classify(words[start:i])
        funcs.append(Func(base + 4 * start, 4 * (i - start), cls, calls, stack, fpu, vfpu))
    return funcs


def _eboot_path(eb_path):
    if eb_path is None:
        eb_path = load_config()["EBOOT"]
    return eb_path if os.path.isabs(eb_path) else os.path.join(ROOT, eb_path)


def referencias(eb_path=None):
    """Endereços do .text referenciados de fora: dict com conjuntos 'jal', 'j', 'vtable',
    'data' (ponteiros em .data/.sdata) e as tabelas de .rodata (listas de alvos seguidos)."""
    eb_path = _eboot_path(eb_path)
    eb = Eboot(eb_path)
    base, size = text_range(eb_path)
    fim = base + size
    words = struct.unpack("<%dI" % (size // 4), eb.read(base, size))
    jal, j = set(), set()
    for i, w in enumerate(words):
        if w >> 26 in (2, 3):
            t = ((base + 4 * i) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
            if base <= t < fim:
                (jal if w >> 26 == 3 else j).add((base + 4 * i, t) if w >> 26 == 2 else t)
    elf = ELFFile(open(eb_path, "rb"))

    def ponteiros(nome):
        sec = elf.get_section_by_name(nome)
        if sec is None:
            return []
        d = sec.data()
        return [struct.unpack_from("<I", d, o)[0] for o in range(0, len(d) // 4 * 4, 4)]

    def no_text(v):
        return base <= v < fim and v % 4 == 0

    tabelas, atual = [], []
    for v in ponteiros(".rodata") + [0]:
        if no_text(v):
            atual.append(v)
        else:
            if atual:
                tabelas.append(atual)
            atual = []
    return {
        "jal": jal,
        "j": j,
        "vtable": {v for v in ponteiros(".linkonce.d") if no_text(v)},
        "data": {v for n in (".data", ".sdata") for v in ponteiros(n) if no_text(v)},
        "rodata": tabelas,
    }


def scan(eb_path=None):
    """Lista de Func cobrindo o .text, com os limites refinados:

    1. parte do corte por jr $ra (scan_bruto);
    2. inícios certos: alvos de jal, entradas de vtable (.linkonce.d) e ponteiros em .data;
       uma função que contém um desses no meio é dividida ali;
    3. jump tables (.rodata): os casos de um switch pertencem à função que faz o despacho;
       inícios que só aparecem como caso de switch são juntados a ela;
    4. alvos de j fora da própria função (tail calls) também viram inícios.
    """
    eb_path = _eboot_path(eb_path)
    bruto = scan_bruto(eb_path)
    refs = referencias(eb_path)
    base, size = text_range(eb_path)
    fim_text = base + size
    certos = refs["jal"] | refs["vtable"] | refs["data"]
    certos |= {t[0] for t in refs["rodata"] if len(t) == 1}   # ponteiro de função avulso
    inicios = {f.addr for f in bruto} | certos
    fim_de = {f.addr: f.addr + f.size for f in bruto}

    # 3. jump tables: tabelas de 2+ alvos próximos entre si; o despacho vem antes do
    #    primeiro caso, então todo início não-certo em [lo, hi] é só um caso do switch
    #    Tabela sem um "jr $reg" (não $ra) entre o início certo anterior e o primeiro caso é
    #    de ponteiros de função (callbacks), não de switch: seus alvos viram inícios certos.
    eb = Eboot(eb_path)
    words = struct.unpack("<%dI" % (size // 4), eb.read(base, size))
    certos_ord = sorted(certos)
    switches = []
    for tab in refs["rodata"]:
        if len(tab) < 2 or max(tab) - min(tab) > 0x8000:
            continue
        lo, hi = min(tab), max(tab)
        if despacha(words, base, certos_ord, lo):
            switches.append((lo, hi))
            continue
        # The dispatch can also sit among the cases (a case placed before it, e.g. a
        # shared "return 1" block): a `jr $reg` inside [lo, hi] with no `jr $ra` there.
        if despacha_dentro(words, base, lo, hi):
            switches.append((lo, hi))
            continue
        # Two switch tables laid back to back read as one run: peel off the longest
        # leading part (in table order) that is a switch of the dispatch-inside kind.
        corte = max((i for i in range(2, len(tab))
                     if despacha_dentro(words, base, min(tab[:i]), max(tab[:i]))), default=0)
        if corte:
            switches.append((min(tab[:corte]), max(tab[:corte])))
            tab = tab[corte:]
            if len(tab) < 2:
                continue
            lo, hi = min(tab), max(tab)
            if despacha(words, base, certos_ord, lo) or despacha_dentro(words, base, lo, hi):
                switches.append((lo, hi))
                continue
        # A table read as one run may start with pointers that are not cases (the
        # dispatcher's own address, a neighbouring callback): try the run from each later
        # entry. Accept only if those cases have no `jr $ra` among them (a switch has one
        # epilogue; a callback table spans several functions).
        st = sorted(tab)
        for i in range(1, len(st) - 1):
            if (despacha(words, base, certos_ord, st[i])
                    and not any(w == 0x03E00008 for w in words[(st[i] - base) // 4:(hi - base) // 4])):
                switches.append((st[i], hi))
                certos |= set(st[:i])
                inicios |= set(st[:i])
                break
        else:
            certos |= set(tab)
            inicios |= set(tab)
    for lo, hi in switches:
        for a in [a for a in inicios if lo <= a <= hi and a not in certos]:
            inicios.discard(a)

    # 4. tail calls: j para fora do trecho [início, próximo início)
    ordenados = sorted(inicios)
    for pc, t in refs["j"]:
        k = bisect.bisect_right(ordenados, pc) - 1
        ini = ordenados[k]
        prox = ordenados[k + 1] if k + 1 < len(ordenados) else fim_text
        if not (ini <= t < prox) and t not in inicios:
            # só aceita se o alvo parece começo de função (é início no corte bruto)
            if t in fim_de:
                inicios.add(t)

    ordenados = sorted(inicios)
    funcs = []
    for k, a in enumerate(ordenados):
        b = ordenados[k + 1] if k + 1 < len(ordenados) else fim_text
        i0, i1 = (a - base) // 4, (b - base) // 4
        while i1 > i0 + 1 and words[i1 - 1] == 0 and not desvia(words[i1 - 2]):  # padding no fim
            i1 -= 1
        cls, calls, stack, fpu, vfpu = classify(words[i0:i1])
        if biblioteca(a):
            cls = "L"
        funcs.append(Func(a, 4 * (i1 - i0), cls, calls, stack, fpu, vfpu))
    return funcs


def despacha_dentro(words, base, lo, hi):
    """True if [lo, hi] holds a `jr $reg` (not $ra) and no `jr $ra`: a switch whose
    dispatch lies between its cases, not a table of callbacks (each ends in jr $ra)."""
    trecho = words[(lo - base) // 4:(hi - base) // 4 + 1]
    jr_reg = any((w >> 26) == 0 and (w & 0x3F) == 0x08 and ((w >> 21) & 0x1F) != 31
                 for w in trecho)
    return jr_reg and 0x03E00008 not in trecho


def despacha(words, base, certos_ord, lo):
    """True if a `jr $reg` (not $ra) lies between the certain start before lo and lo."""
    k = bisect.bisect_left(certos_ord, lo) - 1
    dono = certos_ord[k] if k >= 0 else base
    return any((w >> 26) == 0 and (w & 0x3F) == 0x08 and ((w >> 21) & 0x1F) != 31
               for w in words[(dono - base) // 4:(lo - base) // 4])


def by_addr(funcs):
    return {f.addr: f for f in funcs}


def resumo(funcs):
    total = sum(f.size for f in funcs)
    print(f"{'Classe':<7}{'Funções':>9}{'Bytes':>12}{'% .text':>9}")
    for c in CLASSES:
        fs = [f for f in funcs if f.cls == c]
        b = sum(f.size for f in fs)
        print(f"{c:<7}{len(fs):>9}{b:>12,}{100 * b / total:>8.1f}%")
    print(f"{'total':<7}{len(funcs):>9}{total:>12,}")
    meta = [f for f in funcs if f.cls in CLASSES_META]
    print(f"{'meta':<7}{len(meta):>9}{sum(f.size for f in meta):>12,}   (sem a classe L)")
    nv = sum(f.vfpu for f in funcs)
    print(f"\n{nv} funções usam VFPU.")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", metavar="CLASSE", help="lista as funções dessa(s) classe(s), ex.: A ou AB")
    ap.add_argument("--max", type=lambda s: int(s, 16), help="tamanho máximo (hex) para --list")
    ap.add_argument("--out", help="grava a tabela completa em TSV")
    ap.add_argument("--mapa", action="store_true", help="regrava funcs_all.txt (mapa versionado)")
    ap.add_argument("--bruto", action="store_true", help="só o corte por jr $ra, sem refinamento")
    args = ap.parse_args()

    funcs = scan_bruto() if args.bruto else scan()
    if args.out:
        with open(args.out, "w", encoding="utf-8") as f:
            f.write("endereco\ttamanho\tclasse\tchamadas\tpilha\tfpu\tvfpu\n")
            for x in funcs:
                f.write(f"{x.addr:08X}\t{x.size:X}\t{x.cls}\t{int(x.calls)}\t{int(x.stack)}"
                        f"\t{int(x.fpu)}\t{int(x.vfpu)}\n")
        print(f"{len(funcs)} funções gravadas em {args.out}")
    if args.mapa:
        with open(os.path.join(ROOT, "funcs_all.txt"), "w", encoding="utf-8") as f:
            f.write("# Mapa de funções do .text principal, gerado por tools/scan.py --mapa.\n"
                    "# endereço tamanho classe (A-E; ver tools/scan.py). Não editar à mão.\n")
            for x in funcs:
                f.write(f"{x.addr:08X} {x.size:X} {x.cls}\n")
        print(f"{len(funcs)} funções gravadas em funcs_all.txt")
    if args.list:
        for x in funcs:
            if x.cls in args.list.upper() and (args.max is None or x.size <= args.max):
                print(f"{x.addr:08X} {x.size:X} {x.cls}")
    elif not (args.out or args.mapa):
        resumo(funcs)


if __name__ == "__main__":
    main()
