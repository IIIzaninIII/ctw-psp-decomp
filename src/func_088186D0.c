#include "types.h"
typedef s32 (*fn_t)(void *);
typedef struct { s16 adj; s16 pad; fn_t fn; } VEnt;
typedef struct { u8 pad[0xC]; u8 *vt; } A;
typedef struct { s32 x; s32 v; } B;
s32 func_088186D0(A *a0, B *a1) {
    s32 v = a1->v;
    VEnt *e = (VEnt *)(a0->vt + 0x28);
    return v == e->fn((u8 *)a0 + e->adj);
}
