# Instructions for Claude Code in this project

Matching decompilation of GTA: Chinatown Wars (PSP, US). Read the README before starting.

- Compiler: SN `pspsnc` 1.2.7503.0, flags `-O2 -g` (`-g` is required to match the delay slots).
- Python: always `.venv/bin/python` (the system python3 has no capstone).
- Cycle: `tools/triage.py` (queue in `build/queue.txt`) → `tools/addfunc.py ADDRESS` →
  `tools/draft.py func_ADDRESS --write` (m2c draft) → fix types → `tools/check.py func_ADDRESS`.
- Stuck at 85%+ in a C source: `tools/permute.py func_ADDRESS --run --stop-on-zero` (time-box it),
  then reduce the permuter's change to the minimum that still matches. When one member of a
  family matches, run `tools/genclone.py func_ADDRESS` (writes the clones, keeps only 100%).
- Goal for each function: `100.00%  OK`. Use `check.py -d` to see the diff.
- Order: follow the queue (families, then bytes per effort). Jump tables already work in
  `check.py`. Leave tail calls (branches out of the function) and the overlays for later.
- Before repeating similar attempts, change the shape of the C (counter type, loop structure,
  order of conditions) instead of just rewriting the same idea.
- Never commit `assets/`, the EBOOT, `config.env` or the compiler.
- Do not use scripts that automate the decomp.me website; if it's needed, ask the user.
