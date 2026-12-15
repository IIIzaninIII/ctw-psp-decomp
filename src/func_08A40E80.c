#include "globals.h"
typedef struct { s16 adj; s16 pad; void (*fn)(void *, s32 *); } VE_08A10A54;
typedef struct { s32 f_0; VE_08A10A54 *vt; } O_08A10A54;
O_08A10A54 *func_08A11974(s32);
void func_08A40E80(s32 a0, s32 *a1) {
    s32 v[2];
    O_08A10A54 *o = func_08A11974(a0);
    VE_08A10A54 *e = &o->vt[0x368 / 8];
    s16 adj = e->adj;
    v[1] = *a1;
    e->fn((u8 *)o + adj, &v[1]);
}
