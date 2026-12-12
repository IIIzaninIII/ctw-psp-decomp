# Instructions for Claude Code in this project

Matching decompilation of GTA: Chinatown Wars (PSP, US). Read the README before starting.

- Compiler: SN `pspsnc` 1.2.7503.0, flags `-O2 -g` (`-g` is required to match the delay slots).
- Cycle: `python tools/addfunc.py ADDRESS` → write `src/func_ADDRESS.c` → `python tools/check.py func_ADDRESS`.
- Goal for each function: `100.00%  OK`. Use `check.py -d` to see the diff.
- Start with short leaf functions. Leave tail calls, jump tables and the overlays for later.
- Before repeating similar attempts, change the shape of the C (counter type, loop structure,
  order of conditions) instead of just rewriting the same idea.
- Never commit `assets/`, the EBOOT, `config.env` or the compiler.
- Do not use scripts that automate the decomp.me website; if it's needed, ask the user.
