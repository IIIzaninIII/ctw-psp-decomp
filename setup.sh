#!/usr/bin/env bash
# Prepara o ambiente no WSL (Ubuntu). Rode uma vez: ./setup.sh
set -euo pipefail
cd "$(dirname "$0")"

sudo apt update
sudo apt install -y git python3 python3-pip python3-venv binutils-mipsel-linux-gnu

python3 -m venv .venv
.venv/bin/pip install --upgrade pip
.venv/bin/pip install capstone pyelftools

[ -f config.env ] || cp config.env.example config.env
mkdir -p assets build
touch assets/.gitkeep

echo
echo "Pronto. Falta:"
echo "  1. copiar o ULUS10490_EBOOT.BIN para assets/"
echo "  2. editar config.env e apontar PSPSNC para o pspsnc.exe"
echo "  3. source .venv/bin/activate && python tools/check.py"
