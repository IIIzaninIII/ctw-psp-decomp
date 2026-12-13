#!/usr/bin/env bash
# Sets up the environment on WSL (Ubuntu). Run once: ./setup.sh
set -euo pipefail
cd "$(dirname "$0")"

sudo apt update
sudo apt install -y git python3 python3-pip python3-venv binutils-mipsel-linux-gnu

python3 -m venv .venv
.venv/bin/pip install --upgrade pip
.venv/bin/pip install capstone pyelftools pycparser toml Levenshtein

# m2c (first drafts, tools/draft.py) and decomp-permuter (tools/permute.py)
mkdir -p ext
[ -d ext/m2c ] || git clone --depth 1 https://github.com/matt-kempster/m2c ext/m2c
[ -d ext/decomp-permuter ] || git clone --depth 1 https://github.com/simonlindholm/decomp-permuter ext/decomp-permuter

[ -f config.env ] || cp config.env.example config.env
mkdir -p assets build
touch assets/.gitkeep

echo
echo "Done. Still to do:"
echo "  1. copy ULUS10490_EBOOT.BIN to assets/"
echo "  2. edit config.env and point PSPSNC to pspsnc.exe"
echo "  3. source .venv/bin/activate && python tools/check.py"
