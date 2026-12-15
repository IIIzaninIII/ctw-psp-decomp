#include "globals.h"

typedef struct { s32 p[11]; s32 f_2C; } E_08956344;
typedef struct { s16 adj; s16 pad; s32 *(*fn)(void *); } VEnt;
typedef struct { u8 pad[0x128]; VEnt e; } VTbl;
typedef struct { s32 f_0; VTbl *vt; } S_08956344;

static __inline s32 *get(S_08956344 *o) {
    VEnt *e = &o->vt->e;
    return e->fn((u8 *)o + e->adj);
}

void func_08956344(S_08956344 *arg0, s32 arg1) {
    s32 *a = get(arg0);
    a[arg1 * 4 + 11] = get(arg0)[arg1 * 4 + 11] + 1;
}
