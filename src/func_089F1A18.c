#include "types.h"
typedef struct { s16 adj; s16 pad; void (*fn)(void *, s32); } VEnt;
typedef struct { s32 f0, f4; s16 f8; s16 fa; u8 *vt; s32 f10; } O;
void func_089F1A18(O *o, s32 a1, s32 a2) {
    VEnt *e;
    o->f10 = a2;
    o->f8 = 5;
    e = (VEnt *)(o->vt + 0x10);
    e->fn((u8 *)o + e->adj, 1);
}
