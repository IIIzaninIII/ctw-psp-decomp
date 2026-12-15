# GTA: Chinatown Wars (PSP, US) — decompilation

A project to reconstruct the C/C++ source of *Grand Theft Auto: Chinatown Wars* for the PSP
(`ULUS10490` v1.01) as a **matching** decompilation: the code, compiled with the original
compiler, produces exactly the same bytes as the game.

The game was built with **SN Systems `pspsnc` 1.2.7503.0** using the flags **`-O2 -g`**
(confirmed on decomp.me; without `-g` the delay slots come out different).

<!-- progresso:inicio -->
## Progress

_Updated 2026-12-15 with `tools/progress.py --readme`. Counts game code only (GCC libraries, class L, excluded)._

| | Progress | |
|---|---|---:|
| **Code bytes** | `██▌░░░░░░░░░░░░░░░░░░░░░░` **10.10%** | 325,420 of 3,222,044 |
| **Functions** | `████████████░░░░░░░░░░░░░` **48.43%** | 5,800 of 11,975 |

### By function class

| Class | Functions | Bytes |
|---|---|---|
| A. Leaves (no stack, calls or FPU) | `██████████████▉` 99.9% (2,755/2,757) | `██████████████▉` 100.0% |
| B. Leaves with FPU/VFPU | `██████▊░░░░░░░░` 45.7% (32/70) | `██████▊░░░░░░░░` 45.8% |
| C. Small (≤ 0x80) with calls | `█████████▋░░░░░` 64.6% (2,712/4,201) | `███████▊░░░░░░░` 52.4% |
| D. Medium (≤ 0x200) | `█▎░░░░░░░░░░░░░` 8.6% (301/3,482) | `▊░░░░░░░░░░░░░░` 5.7% |
| E. Large (> 0x200) | `░░░░░░░░░░░░░░░` 0.0% (0/1,465) | `░░░░░░░░░░░░░░░` 0.0% |

### [Roadmap](ROADMAP.md) phases

| Phase | Status |
|---|---|
| 0. Infrastructure (git, function map, progress, C++, shared headers) | ✅ done |
| 1. Leaves (class A) | 🔄 in progress (99.9% of functions, 100.0% of bytes) |
| 2. Small functions with calls (classes B and C) | 🔄 in progress (64.2% of functions, 52.1% of bytes) |
| 3. Known libraries (TinyXML, GameSpy) | ⏳ not started |
| 4. Medium and large functions (classes D and E) | 🔄 in progress (6.1% of functions, 1.8% of bytes) |
| 5. Overlays (166) | ⏳ not started |
| 6. Byte-identical EBOOT rebuild | ⏳ not started |
<!-- progresso:fim -->

## What's in here

| Folder/file | Purpose |
|---|---|
| `src/` | C/C++ for each function (`func_ADDRESS.c` or `.cpp`) |
| `include/` | shared headers: `types.h` (`s8`…`u32`, `f32`), `globals.h` (every global, once), `stats.h` |
| `funcs.txt` | `name address size` list; this is what `check.py` verifies |
| `funcs_all.txt` | map of every function in `.text` (`address size class`), written by `scan.py --mapa` |
| `asm/` | target assembly per function (generated from your EBOOT, decomp.me format; not in git) |
| `assets/` | **your own** `ULUS10490_EBOOT.BIN` (never committed) |
| `tools/addfunc.py` | registers a new function from its address |
| `tools/check.py` | compiles with `pspsnc` and compares against the original EBOOT |
| `tools/progress.py` | matched % in bytes and functions, total and per class; `--readme` updates the section above |
| `tools/scan.py` | splits `.text` into functions and classifies them (A–E, L); lists candidates |
| `tools/gendtor.py` | rebuilds implicit destructors (members, arrays, base chain, pool `delete`) from their assembly and keeps those that match; `--vtables` |
| `tools/globals.py` | moves globals declared in `src/` into `include/globals.h`, merging types; `--check` |
| `tools/mkstruct.py` | builds a padded struct from `offset:type` fields (e.g. `0xAA8:s32 0xAB2:u16`) |
| `tools/gentrivial.py` | generates C for 8-byte functions (`jr $ra` + one instruction) |
| `tools/genfamilies.py` | generates C for families of functions with the same shape (wrappers, getters, flags…) |
| `tools/triage.py` | ranks the unmatched functions into `build/queue.txt`: clone families first, then by effort; flags `cpp`, `jtbl`, `fpu`, `vfpu`; `--family HASH` lists one family |
| `tools/draft.py` | first-draft C from m2c, with data addresses as `D_` globals and jump tables recovered; `--write` (`--cpp`) puts it in `src/` |
| `tools/genclone.py` | generates the clones of a matched function (same shape): diffs their asm and rewrites names, globals and offsets in the source; keeps only 100% |
| `tools/permute.py` | sets up and runs decomp-permuter on a C function (`--run`, `--debug`); for the last few % of register/order problems |
| `ext/` | m2c and decomp-permuter, cloned by `setup.sh` (not in git) |

## Setup (once)

1. In Windows PowerShell: `wsl --install -d Ubuntu`, reboot and create your user.
2. Inside Ubuntu (WSL), in this folder: `./setup.sh`
3. Copy the decrypted EBOOT (3,692,496 bytes) to `assets/`. PPSSPP dumps it to
   `.../PPSSPP/PSP/SYSTEM/DUMP/ULUS10490_EBOOT.BIN`.
4. Edit `config.env` (created by `setup.sh` from `config.env.example`) and point `PSPSNC` to
   `pspsnc.exe` (e.g. `/mnt/c/tools/pspsnc/pspsnc.exe`).
5. Test: `source .venv/bin/activate && python tools/check.py`
   Every function should report `100.00%  OK` (a few documented `NONMATCHING` ones excepted).

## Getting `pspsnc`

SN is proprietary software (SN Systems) and **is not included here**. decomp.me distributes it
in the `decompme/compilers` repository (`values.yaml`, entry `pspsnc_1.2.7503.0`):
`https://github.com/decompme/compilers/releases/download/compilers/pspsnc_1.2.7503.0.tar.gz`
(6,823,980 bytes; contains the SN PSP toolchain: `pspsnc.exe`, `pspcfe.exe`, `pspas.exe`, DLLs…).
Extract it to a Windows folder (e.g. `C:\tools\pspsnc\`) and point `PSPSNC` at it. decomp.me runs
`pspsnc.exe -c -td=. FLAGS -o output input`; `check.py` works without `-td`.

Without a local compiler you can still match functions on decomp.me (Options → flags `-O2 -g`)
and bring the C into `src/`; `check.py --obj file.o` also accepts a prebuilt `.o`.

## Workflow

```bash
python tools/addfunc.py 08A8D7B0        # creates asm/ and src/, registers in funcs.txt
# edit src/func_08A8D7B0.c
python tools/check.py func_08A8D7B0     # compile and compare
python tools/check.py -d func_08A8D7B0  # side-by-side diff
python tools/check.py                   # check everything (parallel; -j N)
python tools/progress.py                # progress (recompiles only what changed)
python tools/progress.py --readme       # refresh the progress section of this README
python tools/scan.py --list A --max 0x30   # next candidates: small leaf functions
python tools/triage.py --top 40         # work queue: families first, then cheapest functions
python tools/draft.py func_X --write    # m2c draft into src/ (fix the types, then check.py)
python tools/permute.py func_X --run --stop-on-zero   # permuter on a C function at 85%+
python tools/genclone.py func_X         # after a match: generate the rest of its family
```

Notes on the new tools:
- m2c types a `switch` value as `u32`; SN needs `s32` (or an enum), otherwise it adds a `move`.
  Keep m2c's case values (`switch (p->k + 1)` stays as is). When the table covers every value up
  to its maximum, list the cases that return the default too, in the target's block order.
- The permuter only reads C (pycparser), not `.cpp`. Its wins can be fake matches (`volatile`,
  extra copies): keep them only when nothing natural works, and say so in the comment.
- `tools/shim/cpp` stands in for the C preprocessor when the permuter runs (`permute.py` already
  inlines `include/` and strips comments).

`check.py` stores results in `build/status.json`; `progress.py` reuses the ones that are still
valid (same hash of the source and of `include/`) and recompiles the rest. `--offline` compiles nothing.

A fresh clone has no `asm/` (it is game code). To regenerate it:
`while read n a t; do python tools/addfunc.py $a $t; done < funcs.txt`

`addfunc.py` takes the size from `scan.py`'s map, whose boundaries are refined with `jal` targets,
vtables, pointers in `.data`/`.rodata` and jump tables. Outside the map (an address that is not a
function start) it estimates from the first `jr $ra`; a manual size still works:
`addfunc.py ADDRESS SIZE_HEX`.

## Matching tips (SNC)

- A `nop` in a delay slot where you expected an instruction: make sure you compile with `-g`.
- Reused registers (`$a2` as both address and condition) keep the compiler from filling the delay
  slot; that helps guess the original shape of the C.
- Loops with a `u8` counter emit `andi ..., 0xff` on every iteration.
- Functions that return 0/1 through a branch (`beqz; b; ori $v0,1; move $v0,$zero`) come from an
  early return: `if (x) return 1; return 0;`. `return x != 0;` and the ternary become `sltu`/`bnel`.
  Test order matters: `bnez` to the 1 path comes from `if (x == 0) return 0; return 1;`.
- A repeated `andi ..., 0xff` before an `sb`, or an offset that was not folded (`addiu base, 0x1420`
  followed by `sb 0x18(...)`), usually means a `static __inline` helper with a `u8` parameter.
- Different register allocation with everything else equal: try a `static __inline` setter (e.g.
  for globals) or a local variable for the constant/index (with `-g` it changes the order and keeps
  `count - 1` from being folded into the offset).
- A `switch` with sparse cases becomes a tree of `slti`/`beql`, not a jump table.
- Struct fields come from the assembly (`lhu 0x1c($a0)` = `u16` at offset 0x1C); use `pad[]` for the rest.
- Globals: use (or add to) `include/globals.h` instead of declaring them in the source. If you
  do write a local `extern D_XXXXXXXX`, `tools/globals.py` moves it to the header and merges the
  fields; `tools/globals.py --check` lists sources that still declare their own.
- A `u16`/`u8` parameter emits `andi $aN, 0xffff`/`0xff` at the start of the function; without that
  `andi` the parameter is 32-bit (even when it is only stored with `sh`/`sb`).
- A `move` of a parameter right at the start (e.g. `move $a3, $a2`): copy it into a local
  (`u32 add = n;`) and use the copy (`func_08A3AE28`).
- Constructors: an initializer list (`: data(f()), f_8(0), f_C(1)`) schedules differently from
  assignments in the body (`func_08A3A890`).
- Families of near-identical methods (same pattern, only the offset changes): match one of each
  pattern by hand, then generate the rest; that is how the `Stats` class was done
  (`include/stats.h`, 68 methods).
- To find families across the whole binary: `tools/genfamilies.py --list`. A new shape goes into
  `FORMAS` (normalized instructions or an example `@ADDRESS`, plus a C generator); test it with
  `--max 3` before generating all of them, or run it with `--keep-ok`, which checks what it
  generated and undoes whatever is not 100%. Shapes with several examples (offset 0 or not) go
  into `NOVAS` instead (`name: [@ADDR, @ADDR…]`).

## C++ (the game is C++)

Just use the `.cpp` extension: `src/func_ADDRESS.cpp` takes precedence over `.c` and compiles with
the same flags.

- **Symbol names**: SN uses the old EDG/cfront mangling (`State::State()` becomes `__0oFStatectv`,
  `Foo::Bar()` becomes `__0fDFooDBarv`). `check.py` finds the function by itself if it is the only
  global function in the object's `.text` (or the only one whose name contains `func_ADDRESS`).
  Otherwise put `// SYMBOL: mangled_name` in the source.
- **Constructors** return `this` (`move $v0, $a0` at the end) and take no hidden parameter.
- **Destructors** take a flag in `$a1` (bit 0 = call `operator delete`) and test `this != 0`.
- **vptr after the data** (cfront style): in a class with an `int x;` member and virtuals, the vptr
  is at offset 4, not 0. In a derived class the new members come after it.
- **vtable**: 8-byte header and 8-byte entries `{s16 this_delta; s16; void* fn}`. Virtual number
  `i` (in declaration order) is at `vtable + 8 + 8*i`. A virtual call is
  `lw vptr; addiu +slot; lh delta; lw fn; jalr fn; addu $a0, $a0, delta` (950 in the EBOOT).
  To match one, declare `i` dummy virtuals before the right one (see `src/func_0883DDAC.cpp`).
- **vptr placement, exactly**: the vptr goes right after the data of the class that *introduces*
  the virtual functions. To get it at offset 4, that class must hold only the first 4 bytes of data
  (often itself a non-virtual base) and the other fields must live in a subclass
  (see `src/func_08A101F4.cpp`).
- **Destructor chains**: each inline destructor level emits its own `this != 0` check and stores
  its own vtable; a base whose destructor is out-of-line is called with flag 0, a *member* whose
  destructor is out-of-line with flag 2. Counting the null checks gives the inheritance depth
  (`src/func_08A35EB4.cpp` inlines five levels).
- **Calls**: arguments 5–8 go in `$t0`–`$t3`. A function returning a class by value gets the
  result's address in `$a0`, *before* `this`; when `this` is in `$a0` and the destination in `$a1`,
  it is an out-parameter filled by an inline function (placement `new` would add a null check;
  see `src/func_08A35F9C.cpp`). Member-function pointers are 8 bytes
  `{s16 delta; s16 virtual_index; fn}`; copying one to a local is what puts it on the stack.
- **Driver defaults**: `-Xc=cp-rtti-exceptions` (C++ without RTTI or exceptions), which matches
  the game; enabling exceptions adds handling code everywhere.
- Even the order of the operands of `==` can matter (`src/func_08A364B0.cpp`).
- **Is the destructor virtual?** Check the class's vtable: if the destructor is not in it, it is
  not virtual, and subclasses with empty destructors do not store their vptr. That is what a
  member destroyed with "N null checks, one vptr store, call with flag 0" is (`ObjRefN` in
  `include/task.h`). Destructors are not always in slot 0.
- **Arrays of objects** are destroyed by the runtime helper `func_08B15514(array, count, size,
  dtor, 0, 0)`; a class-specific `operator delete` shows up as `func_08938830(&pool, this)`.
- **Implicit or declared destructor? Look at the first delay slot.** With `-g`, code the compiler
  generates itself (an implicit destructor) carries no line breaks, so the scheduler may fill the
  delay slot of the first `beqz` with the next `lui`; a destructor written in the source (even an
  empty `~C() {}`) leaves a `nop` there. To get an implicit one, leave the destructor out of the
  class, make the compiler emit it (`new C` or `p->C::~C()`) and point `check.py` at it with
  `// SYMBOL: __0o<len><name>dtv` (`func_08B32000` vs `func_08B1A61C`).
- **Free lists**: many classes have an inline `operator delete` that pushes the object onto a list
  `{void* head; u16 count;}`: either a global of its own (`D_08C10960`) or an entry of the array of
  0x14-byte pools at `D_08C10C58`, written as `G* fl = (G*)D_08C10C58 + i;` (that is what splits the
  address into two `addiu`s).
- **Open problem**: `new Slot(this)` (`include/task.h`) compiles with the result's 0 and every
  live value kept in `$s` registers, while the game keeps them in stack slots across the pool
  call (`src/func_08A36288.cpp` is the smallest case). It blocks every constructor of an `Owned`
  class.
- **Where things are**: vtables are in `.linkonce.d` (0x08B360D8–0x08B3C7F8) for classes without
  a key function, and in `.data` for the others. The game's `linkonce.t` (inline methods and
  implicit destructors) is the end of `.text`, from 0x08B19874 on; slot 0 of each vtable is the
  destructor. Simple subclass destructors are generated by `genfamilies.py dtor_derived`.

## Libraries (class L)

Part of `.text` was compiled with **GCC**, not SN (the EBOOT has a `gcc_compiled_long32` section).
It is recognizable by `move` encoded as `addu rd, rs, $zero` (SN uses `or`) and constants loaded
with `addiu` (SN uses `ori`). `pspsnc` cannot produce that code, so those ranges (`BIBLIOTECAS` in
`tools/scan.py`) are class L and excluded from `progress.py`'s total. SN's own libc (`0x08B10000`
onwards: `abs`, `rand`, `memset`, `memcpy`…) is SN code but also a library; for now it is skipped.

## Known limitations

- Only the main `.text` of the EBOOT is mapped. The 166 overlays (`.overlays`) are loaded
  separately and come later.
- The binary has no symbols; the `func_ADDRESS`, `D_ADDRESS` and `S_ADDRESS` names are placeholders.
- Relocations (`jal`, `lui/addiu` of addresses) are ignored in the comparison, since the `.o` is not linked.
- Source comments and tool messages are still mostly in Portuguese.
- This repository must never contain the EBOOT, game assets or the compiler; everyone uses their own.
