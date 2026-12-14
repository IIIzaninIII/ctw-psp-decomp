# Roadmap

Snapshot as of 2026-12-13 (end of day) and a phased plan. Numbers come from the function map in
`tools/scan.py` (split at `jr $ra`, refined with `jal` targets, vtables, pointers and jump tables;
see `funcs_all.txt`). Official progress is `tools/progress.py`, measured in bytes.

## Where we are

| Item | Value |
|---|---|
| Main `.text` | `0x08804040`–`0x08B34E1C`, 3.35 MB |
| Functions (refined map, `funcs_all.txt`) | 12,192, of which 171 are GCC libraries (class L) |
| Matched (100%) | 5,193 of 12,021 game functions (243,796 bytes, 7.57% of the target; `tools/progress.py`) |
| By class | A 79.0%, B 25.7%, C 62.3%, D 7.0%, E 0% of functions (live table in the README) |
| Sources | 4,306 `.c` + 803 `.cpp` in `src/`; 705 globals in `include/globals.h` |
| Local compiler | `pspsnc` 1.2.7503.0 working through WSL (`check.py`) |
| Overlays | 166, not mapped yet |

`.text` by kind of function (refined map; `tools/scan.py`):

| Class | Functions | Bytes | % of `.text` |
|---|---:|---:|---:|
| A. Leaves: no stack, no calls, no FPU | 2,789 | 114 KB | 3.4% |
| B. Leaves with FPU/VFPU | 70 | 15 KB | 0.4% |
| C. Small (≤ 0x80) with calls | 4,218 | 295 KB | 8.8% |
| D. Medium (≤ 0x200) | 3,479 | 902 KB | 27.0% |
| E. Large (> 0x200) | 1,465 | 1,897 KB | 56.7% |
| L. GCC libraries (not a target) | 171 | 124 KB | 3.7% |

Reading: half of the functions are small (A+C), but 60% of the code is in the large ones.
Counting matched functions is misleading; progress should be measured in bytes.

### What we know about the game

- **It is C++**: the binary has `a pure virtual function was called` and `.cpp` paths. Expect
  methods with `this` in `$a0`, vtables in `.data`/`.rodata`, constructors that return `this`
  (like `func_08A8D7A8`) and lots of `inline` code.
- **Embedded third-party libraries**: TinyXML (`Source/Engine/TinyXML/tinyxml.cpp`, open
  source) and GameSpy (`DEV3RDPARTY/GameSpy/GP/gpiBuddy.c`). With public source, those parts can be
  matched much faster.
- **Part of the binary was compiled with GCC** (class L, see the README); `pspsnc` cannot produce it.
- Original source folders: `Source/Engine/...`, `Source/Engine/Network/...`.

## Phases

### Phase 0: infrastructure — ✅ done

1. ~~Version control~~: git, `.gitignore` (never `assets/`, the EBOOT, `config.env`, the compiler).
2. ~~`tools/scan.py`~~: splits `.text` into functions and classifies them by class (A–E, L).
3. ~~`tools/progress.py`~~: matched % in bytes and functions, total and per class; `--readme`.
4. ~~Reliable function map~~: `jal` targets, vtables, pointers and jump tables refine the
   boundaries; saved to `funcs_all.txt`.
5. ~~C++ with `pspsnc`~~: `.cpp` files work; a constructor and virtual-call methods match. ABI
   notes are in the README.
6. ~~Shared `include/`~~: every global is declared once, in `include/globals.h` (333
   addresses at the time, 705 now; 479 local declarations removed, 58 type conflicts merged: struct fields from all
   files, `&D_X` where only the address was used). `tools/globals.py` keeps it that way
   (`--check` reports any local declaration; `genfamilies.py` runs it automatically). Class
   structs live in their own headers once the class is known (`include/stats.h`).

Exit criterion (met): `progress.py` works, there are commits, and C++ functions match.

**Standing rule for the next phases:** the ~700 placeholder structs `S_ADDRESS` in `src/` are the
`this` types of single functions; nothing in the binary says yet which functions share a class.
When a class is identified (shared vtable, constructor, neighboring methods), move its struct to
`include/<class>.h` and make its functions use it, as was done with `Stats`.

### Phase 1: leaves (class A), 2,789 functions, 3.4%

- Work in batches by address region (neighboring functions tend to belong to the same
  class/file, and structs repeat).
- Group near-identical functions and generate them (`tools/genfamilies.py`).
- Give provisional names to the most common structs as they show up.

Exit criterion: ≥ 90% of class A matched; main structs in `include/`.

Status (2026-12-13): class A at 79.0% (2,203/2,789). The rest are mostly stuck shapes
(see log item 18) and jump-table cases that are not real functions.

### Phase 2: small functions with calls (classes B and C), 4,288 functions, 9.2%

Status (2026-12-13): class C at 62.3% (2,627/4,218), class B at 25.7% (18/70).

- Needs prototypes for the called functions: keep an `include/funcs.h` with inferred signatures
  (`jal` relocations are already ignored by `check.py`, so the target's name doesn't need to exist).
- **Give real names to the PSP SDK stubs** (`sceKernel*`, `sceGu*`, `sceIo*`…) from the import
  table NIDs. It is the cheapest way to get real names and understand what each caller does.
- Identify **SN's libc** (`memcpy`, `strlen`, `sprintf`…) and mark it as a library instead of
  decompiling it.
- FPU leaves: see how `pspsnc` emits `lwc1`/`mul.s`, and whether the VFPU (the PSP's vector unit)
  shows up, which may need intrinsics or asm.

### Phase 3: subsystems and known libraries

- **TinyXML**: locate the functions through their error/assert strings and match them from the
  public source (version to be identified).
- **GameSpy**: same approach, if the SDK version can be found.
- Start splitting functions by source file (`src/engine/tinyxml/...`), following the paths found
  in the binary.

### Phase 4: medium and large functions (classes D and E), ~84% of the code

- ~~**Jump tables**~~: `check.py` already handles them (the table address is a masked `lui`/`lw`
  pair); `draft.py` recovers the table for m2c. Verified on 4 functions (log item 19).
- **Data**: map `.rodata` (86 KB), `.data` (212 KB) and `.bss` to name globals (currently
  `D_ADDRESS`) and rebuild vtables.
- Huge functions (the largest is 0x6048 bytes at `0x08AEF2A4`): case by case; accept a temporary
  `NONMATCHING` and come back later.

### Phase 5: overlays (166)

- Extract and map each overlay (load address, size) and extend `addfunc.py`/`check.py`.
- Prioritize the ones that share structs with the main `.text`.

### Phase 6 (long term): rebuild

- Link the objects with `pspld` and rebuild an identical EBOOT, byte for byte.
- Needs every section, the link order of the files and matched data. Only makes sense once most
  of the code is matched.

## Log

1. Phase 0, items 1–3 (git, `scan.py`, `progress.py`).
2. Phase 0, item 4 (map): 82 new starts (`jal` targets inside another function) and 162 false
   ones removed (switch cases); later, `.rodata` callback tables are no longer mistaken for jump
   tables (161 merged functions fixed).
3. Phase 0, item 5 (C++): ABI and conventions in the README. `func_08818FE8` (virtual call through
   `$a1`) is stuck at 8.33%: see the comment in the source.
4. Batch 1: the `Stats` class at `0x08A3A770`–`0x08A3AEE4`, 77 functions (68 methods + 9
   wrappers of the global instance), all 100%; `include/stats.h`.
5. Batch 2: 27 global accessors (`include/globals.h`) and 593 eight-byte functions generated by
   `tools/gentrivial.py`, all 100%. `func_08A35D58` (list insert through a base at offset 8) is
   NONMATCHING. Found the GCC libraries (class L).
6. Batch 3: 964 functions of 19 repeated shapes (call wrappers, global getters, bit flags, simple
   constructors…) generated by `tools/genfamilies.py`, all 100% on the first compile.
   `check.py`/`progress.py` now compile in parallel (32 s for everything).
7. Batch 4: 23 more shapes (derived constructors with vtables, trivial destructors in C++, calls
   with 4–5 constant arguments, inline u8 setters…), 250 functions, all 100%. The family of 49
   s16 vector copies (`func_08849008`) is at 90%: only two instructions swapped; read the comment
   in the source before generating the other 48.

8. Phase 0 closed: every global declared once in `include/globals.h` (`tools/globals.py`).
9. Batch 5, by C++ class: mapped the 147 vtables in `.linkonce.d` and found that the end of
   `.text` (`0x08B19874` on) is the game's `linkonce.t`, not libc, so the generators no longer
   skip it. Matched the destructor of `Task` (five inline levels), the base of ~70 subclasses,
   plus two other out-of-line destructors; new shape `dtor_derived` (71 implicit subclass
   destructors). Opening `linkonce.t` added 332 trivial and 53 shape-generated functions: 456
   functions in all, 100%. The EDG layout and destructor rules are in the README.
   `func_08B29DD0` (destructor with member objects) is NONMATCHING at 41.8%: see its comment.

10. Batch 6, the `Task` family: `include/task.h` with the whole hierarchy (`Ref`/`Slot`
    handles, `Owned`, `Linked`, `Task`, `Dispatcher`, `TaskGroup`), 8 more functions at 100%
    (handler registration and dispatch through member-function pointers, constructors with 6
    arguments). The constructors that create a `Slot` (`func_08A35DBC`, `func_08A361B4`,
    `func_08A36288`) are NONMATCHING because of one register-allocation problem, described in
    the README as an open problem.

11. Batch 7, destructors: the 111 `Task` subclasses only override the destructor (their logic
    is in the handler tables). New shapes `dtor_derived2`, `dtor_arr_member`, `dtor_ref_member`;
    found that `ObjRef`'s destructor is not virtual, which solved `func_08B29DD0`; new tool
    `tools/gendtor.py` rebuilds destructors from their assembly (members, arrays, base chains,
    pool `operator delete`, non-polymorphic classes) and keeps only what matches: 118 functions.
    In all, 119 new functions at 100% (2,523).
12. Batch 8, destructors again: the leaf-destructor puzzle was the implicit vs declared
    destructor (`-g` line information changes the first delay slot). `gendtor.py` now handles
    free-list `operator delete`s (global or pool array), wrappers around members (checks on
    another address), `beql` checks and both implicit/declared forms: 177 functions (2,700).
13. Batch 9: gendtor learns resource handles (`func_089F77F4`), dynamic arrays (`delete[]`),
    root classes (the vptr goes after ALL of the introducing class's own data), inline roots
    and `Owned` subclasses; `Owned::~Owned` from include/task.h matches the game. 29 functions (2,729).
14. Batch 10, short leaves: 60 new shapes in `genfamilies.py` (field and global getters/setters,
    comparisons, word copies, list unlink, indexed pointers…) and `--keep-ok`, which checks what it
    generated and undoes whatever is not 100%. 195 functions (2,924). Notes: a double `andi 0xff`
    comes from an inlined `u8` setter; `u8 < 1` promotes to a signed compare, the game's `sltiu`
    is `== 0`. The 27 8-byte `b` leftovers in class A are jump-table cases, not functions.
    `func_0883F7A8` (reads the same field twice around a store) is still open.
15. Batch 11, class C: 41 shapes of small functions with calls (wrappers that add constant or
    `u8` arguments, call chains, getters/setters on a returned pointer, EDG virtual calls through
    `vclasse()`, refcounted handle constructors…). 240 functions (3,164). Notes: an `s32` argument
    stored to a `u16` field has no `andi`; when two calls share `a` and `b`, the first one also
    takes `b`, or the registers come out swapped. `globals.py` turns `extern void* X[]` into
    `u8 X[]`: declare such tables as `s32[]`.
16. Batch 12, class C again: 31 more shapes (calls with several globals and constants,
    constructors that call a member's constructor, virtual calls with arguments…), 93 functions
    (3,257). `globals.py` now keeps a typed array (`s32 X[]`) instead of always writing `u8[]`.
    Open: the 39 functions that pass a 3-word struct by value (`func_0881E470`: zeroed local
    copied member by member through its address; an inline `mk()` returning the struct gets
    the frame right but not the copy), `func_088B16C4` (the global's `lui` sits in the branch
    delay slot, 9 functions) and `func_089382DC` (virtual call on a global object, 3).
17. Phase 1 by hand (class A leaves), with a scratch batch script (write, check, undo).
    Conditional moves (`beql`/`bnel` with the value in the delay slot) come from a ternary whose
    other value is a *variable*: `s32 m = 2; f = f > m ? f : m;`, `s32 d = -1; x - (*p ? (*p)->f : d)`.
    `r = 1; if (c) r = 0;` gives the `ori 1` in the delay slot and the `ori 0` after it. A
    constant that is materialized before the first store (`addiu a1,-1; sw zero; sw a1`) is a
    local (`s32 m = -1;`). Indexing with the base computed first (`addiu; sll; addu`) is a
    pointer local (`T* q = p->arr; q[i]`). Open: arrays of structs as globals (the header only
    has u8[]; a cast flips the addu operands): `func_08ABD0F0`, `func_08A3EB9C`.
    `if (c) return 1; return 0;` gives the `b`/`ori 1` shape; an early `if (c) return;` gives
    `beqz; nop; b end; nop`. Struct globals: one field per line (`globals.py` cannot read
    `s32 a, b, c;` and writes an empty struct).
    Globals and local types: a source must never give a global a file-local type (`T*`, a
    struct field `E*`); declare it `void*`/`u8[]` and cast, e.g. `((G*)D_X)->e[i]` with a
    local `G` (same code as a typed struct global). `globals.py` now refuses this, and a
    field already named in the header keeps that name.
    Search loops (`b exit; nop; b end; ori v0,1; move v0,0`, delay slots left empty) are
    C++ with the counter declared in the `for`: `for (u32 i = 0; i < N; i++) { if (...) {
    ...; return 1; } } return 0;` (a `.cpp` source). The same loop with `i` declared outside,
    or in C, fills the delay slots and does not match. `((u8*)p)[i]` vs `p[i]` decides the
    operand order of the index `addu`.

18. Phase 1 by hand, classes A–D (2026-12-12/13, ~50 commits): ~1,980 functions, from 3,164
    to 5,093. Class A from 60% to 79%, class C from ~40% to 62%, first 245 class D functions.
    Solved: the `offsetof` subtraction (`addiu 8; subu`, `func_08A35D58`), `sqrt.s` through
    `__builtin_allegrex_sqrt_s` (class B), and the **C++ codegen signature**: a prologue that does
    `move sN, aN` before `sw ra` plus `nop` in branch delay slots means the function comes from a
    C++ translation unit; compiled as `.cpp` it matches (803 `.cpp` sources now). Destructor
    recipes that matched 60+ functions: refcounted handles as inline base chains, intrusive-list
    unlink, id handles, member arrays through `func_08B15514`, free-list and pool `delete`s,
    compiler-generated deleting destructors with a class `operator delete`.
    Still open: intrusive-list `Clear` (13 clones at 83%, sentinel computed before `lw next`);
    deleting destructors with nested inline null checks (77–91%, delay slots not filled);
    `new (pool) T(...)` factories that spill arguments to the stack; mission-script calls that
    keep `D_08BC80B3` in an s-register; `delete p` null-check branch target (94%,
    `func_08B219B0` family); `sltu + andi 0xff` bools in destructors.

19. New tooling (2026-12-13): `tools/triage.py` (work queue, clone families, C++/jump-table/FPU
    flags), `tools/draft.py` (m2c drafts with `D_` globals and jump tables) and
    `tools/permute.py` (decomp-permuter with pspsnc through WSL; C only). First results: the
    permuter solved `func_08849008` in 10 minutes (fake match: a `volatile int` parameter and a
    copy of `v`), which generated its 48 clones (49 functions, 4,116 bytes, open since batch 4);
    4 jump-table functions matched from m2c drafts (`switch` on `s32`, not m2c's `u32`).
    Triage of what is left: 6,928 functions, 2.99 MB; 2,793 of them (1.76 MB, 59%) carry the
    C++ signature, 170 have jump tables, 329 FPU, 50 VFPU/unknown opcodes; clone families
    cover only 754 functions (172 KB). So the bulk is one-of-a-kind code: drafts, not generators.
20. Families from the queue (2026-12-13): `tools/genclone.py` generates the clones of a matched
    function and declares the new globals; `draft.py` fixed (a `nop` line reset its `lui`
    tracking; calls no longer drop `$s` registers). 47 functions from 6 families: bitfield
    handle copy (`08829F60`, 9), deleting destructor with the vptr at a data offset
    (`0891ADF8`, 10), global object release (`08912AC0`, 6), C++ counting loop (`08A3B450`, 6),
    callback between two calls (`08AE1A64`, 6), double getter call (`08876D6C`, 10; the
    permuter showed that a copy of `p` fills the delay slot).
    Parked after several shapes (see the list in item 18 for the same patterns):
    `0881E470` (39, struct by value: C++ `W` with a pointer copy reaches 57%, frame 0x10 short;
    permuter best 90), `08812844` (11, fixed-point `Vec2 * Fx` with copy constructors),
    `08A10A54` (5, virtual #30 with a one-word value: 88.9%, the copy sits 4 bytes too low),
    `08838624` (6, id-handle constructor: SN folds `id = -1` then `ok()`, the game reloads it),
    `08912A34` (`new T(buf)` with the result kept on the stack, the pool-factory pattern).
21. Class D singletons, first pass (draft → fix → permuter), 7 matched of 20 drafted.
    Shapes learned: a switch whose cases fall through to one shared `return 0` (`088D8798`);
    a cast helper `if (o && o->kind() - K == 0) return o; return 0;` and a handle read twice
    through a union `{ s32 id; Obj* p; }` (`08876C10`); `if (c) r = f(c); else r = o;`
    instead of reassigning the argument (`08894E34`); `return a && b` for a u8 result
    (`0892466C`); a constant shared by stores comes from a local (`u8 one = 1`, `088E4738`);
    the permuter put an argument in `$a2` with an unsigned copy (`08841968`).
    Skipped (known stuck patterns): struct by value (`0884D82C`, `088A0540`), `Fx` fixed-point
    (`088418E4`, `0889F0B4`), pool `new` in a loop (`08898DA0`), static initializer
    (`088D359C`), tail branches out of the function (m2c cannot parse them).
22. Struct-by-value investigation (not solved yet). Scale: 1,189 unmatched functions (1.2 MB,
    ~40% of what is left) contain a stack value read back through its own address
    (`addiu rX, sp, N; lw rY, (rX)`). The small cases show what it is: a **20.12 fixed-point
    class** (`func_08857E14` is the 64-bit multiply, `>> 12` follows) whose objects are passed
    by value; the 3-word struct of `0881E470` is most likely a vector of three of them.
    Established: SN returns such a class through a hidden pointer (after `this`) and passes it
    by value through memory only when it has a user-written copy constructor; a `b` to the next
    instruction is a `return` jumping to the single exit (seen in matched `088EF7B8`).
    Best so far: `0881E470` at 71.4% with the right frame (`struct W { s32 v; W() : v(0) {}
    W(const W& o) { const s32* q = &o.v; v = *q; } }; struct V3 { W a, b, c; };`,
    `static inline V3 zero() { V3 r; return r; }`, body `u16 id = p->id; V3 z = zero();
    func_0884D028(..., id, ..., z, 0);`); only the order of the `id` load and the copy's
    registers differ. A sweep of 432 combinations (copy-constructor form, zero form, id
    type/position, parameter type) stays at 71.4%. `0899EA28` (`k * Fx(0xB33)`) reaches 28.6%:
    the temporary is built in memory but its address is folded into the load and the frame is
    0x10 short. Not the optimisation level (-O0..-O3 tried). Next ideas: a C-only formulation
    for the permuter (the prologue is the scheduled, C-like one), and the SN `-X` controls
    (the `--help` reader hangs under WSL; needs the documentation).
    Follow-up: in plain C the same shape reaches **78.6%** and the permuter can work on it:
    `typedef struct { s32 v; } W; typedef struct { W a, b, c; } V3;` with
    `zero(V3* r)` (three stores) and `cpw(W* d, const W* s) { const s32* q = &s->v; d->v = *q; }`;
    body: `V3 t; W* a; V3 z; V3 spare; u16 id; a = &z.a; zero(&z); cpw(&t.a, a); id = p->id;
    cpw(&t.b, &z.b); cpw(&t.c, &z.c); t = t; func_0884D028(..., id, ..., t, 0);` (`spare` gives
    the frame; `t = t` and `a` came from 30 minutes of permuter, best score 90). What is left:
    the target loads the second word before storing the first (a pipelined copy); loop copies
    did not reproduce it.

## Next steps

Working order (from `build/queue.txt`; plan of 2026-12-13):
1. Families in the queue (754 functions): match one member (draft + permuter), generate the rest.
2. Retry the stuck C families of log item 18 with the permuter (10-minute budget each).
3. Class D singletons by effort: m2c draft, fix types, permuter on the last few %.
4. SN libc (`0x08B10000`–`0x08B14CE4`): mark as library. Then TinyXML/GameSpy from source.
5. Class E (57% of the code): drafts region by region, classes into `include/<class>.h`.
6. Data (`.rodata`/`.data`/`.bss`), overlays (166), then the `pspld` relink.
Still missing in the tools: a C++-capable permuter path (pycparser cannot read `.cpp`; for C++
functions, try the permuter on a C translation of the same function first, as the codegen of a
plain function is the same), and an `include/funcs.h` with prototypes inferred from callers.

- Scan the unmatched B/C/D functions for the C++ signature (unscheduled prologue + `nop` delay
  slots, ~1,900 candidates) and write them as `.cpp`.
- Try structurally new shapes (iterator class, template, different node layout) on the stuck
  families of log item 18 instead of reordering statements: each one unlocks 3–13 functions.

- Keep going by class: the vtables give each class's methods (slot 0 = destructor), so work one
  family at a time and move its classes to `include/<class>.h`. Next: the ~70 `Task`
  subclasses' own virtual methods (their vtables are listed by the script in batch 5).
- Solve the `new Slot(this)` problem (README, open problem): it unblocks every `Owned` class.
- Class E (1,465 functions, 57% of the code) has not been started: needs jump tables in
  `check.py`/`addfunc.py` first (Phase 4).
- `gendtor.py` skips ~250 destructors: mostly bodies with real logic (calls other than member
  and base destructors).
- The only libc is `0x08B10000`–`0x08B14CE4` (SN: `abs`, `rand`, `memset`, `memcpy`…), followed
  by the GCC libraries (class L); mark it as a library rather than decompile it.

## Risks and open questions

- C++: still to check multiple/virtual inheritance and exceptions/RTTI, if they show up.
- **VFPU**: if the game uses the vector unit in physics/render code, those functions may have no
  direct C equivalent.
- **Library versions** (TinyXML, GameSpy, SN libc): without the exact version the Phase 3
  shortcut loses value.
- **Function boundaries**: about 1,500 starts have no reference at all (jal/vtable/pointer): they
  may be dead code, functions only called through computed `jalr`, or badly split pieces. Check
  them case by case.
