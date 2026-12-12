"""Funções comuns: configuração, leitura do EBOOT por endereço virtual, desmontagem."""
import os
import struct
import sys

import capstone
from elftools.elf.elffile import ELFFile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EBOOT_SIZE_ESPERADO = 3692496  # ULUS10490_EBOOT.BIN descriptografado (EUA, v1.01)


def load_config():
    """Lê config.env (CHAVE=valor) e deixa variáveis de ambiente sobrescreverem."""
    cfg = {
        "EBOOT": "assets/ULUS10490_EBOOT.BIN",
        "PSPSNC": "",
        "CFLAGS": "-O2 -g",
    }
    path = os.path.join(ROOT, "config.env")
    if os.path.exists(path):
        for line in open(path, encoding="utf-8"):
            line = line.strip()
            if not line or line.startswith("#") or "=" not in line:
                continue
            k, v = line.split("=", 1)
            cfg[k.strip()] = v.strip().strip('"')
    for k in list(cfg):
        if k in os.environ:
            cfg[k] = os.environ[k]
    return cfg


class Eboot:
    def __init__(self, path):
        if not os.path.isabs(path):
            path = os.path.join(ROOT, path)
        if not os.path.exists(path):
            sys.exit(f"EBOOT não encontrado em {path}. Copie o ULUS10490_EBOOT.BIN para assets/ (veja o README).")
        self.data = open(path, "rb").read()
        if len(self.data) != EBOOT_SIZE_ESPERADO:
            print(f"aviso: o EBOOT tem {len(self.data)} bytes, o esperado é {EBOOT_SIZE_ESPERADO} "
                  "(versão errada ou não descriptografado?)", file=sys.stderr)
        elf = ELFFile(open(path, "rb"))
        self.segs = [(s["p_vaddr"], s["p_offset"], s["p_filesz"])
                     for s in elf.iter_segments() if s["p_type"] == "PT_LOAD"]

    def read(self, va, n):
        for vaddr, off, filesz in self.segs:
            if vaddr <= va and va + n <= vaddr + filesz:
                o = off + (va - vaddr)
                return self.data[o:o + n]
        raise ValueError(f"endereço 0x{va:08X} (+{n}) fora dos segmentos do arquivo")


def md():
    m = capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS32 + capstone.CS_MODE_LITTLE_ENDIAN)
    m.skipdata = True
    return m


def src_path(name):
    """src/<nome>.cpp se existir (C++), senão src/<nome>.c (mesmo que ainda não exista)."""
    cpp = os.path.join(ROOT, "src", name + ".cpp")
    return cpp if os.path.exists(cpp) else os.path.join(ROOT, "src", name + ".c")


def load_funcs():
    """funcs.txt: 'nome endereço_hex tamanho_hex' por linha."""
    funcs = []
    path = os.path.join(ROOT, "funcs.txt")
    if not os.path.exists(path):
        return funcs
    for line in open(path, encoding="utf-8"):
        line = line.split("#")[0].strip()
        if not line:
            continue
        name, addr, size = line.split()
        funcs.append((name, int(addr, 16), int(size, 16)))
    return funcs


def disasm_lines(code, base):
    """Lista de (endereço, 'mnemônico operandos') para exibir diffs."""
    out = []
    for i in md().disasm(code, base):
        out.append((i.address, f"{i.mnemonic:<8}{i.op_str}".rstrip()))
    return out
