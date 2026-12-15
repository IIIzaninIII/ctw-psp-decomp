#include "types.h"

typedef struct { s16 v; } H;
typedef struct { s32 pad; H h; } L;
typedef void (*fn_t)(void *, s32, s32, u16, s32, H *);
typedef struct { s16 adj; s16 pad; fn_t fn; } VEnt;
typedef struct { s32 f_0; u8 *vt; } O;
typedef struct { u8 pad[0x18]; O *f_18; } S;

void func_088D7110(S *a0, s32 a1, s32 a2, u16 a3, H *a4) {
    O *o = a0->f_18;
    VEnt *e = (VEnt *)(o->vt + 0x298);
    L l;
    s16 adj = e->adj;
    l.h = *a4;
    e->fn((u8 *)o + adj, a1, a2, a3, 0x14, &l.h);
}
