#include "globals.h"

typedef struct { s16 adj; s16 pad; s32 (*fn)(void *); } VEnt;
typedef struct { u8 pad[0x110]; VEnt e; } VTbl;
typedef struct { u8 pad[0xA0]; VTbl *vt; } S_0883DF34;
s32 func_0883DFC4(void);

s32 func_0883DF34(void) {
    S_0883DF34 *o;
    VEnt *e;
    if (func_0883DFC4() == 0) {
        return 0;
    }
    o = *(S_0883DF34 **)&D_08C11258;
    e = &o->vt->e;
    return e->fn((u8 *)o + e->adj);
}
