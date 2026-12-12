#include "types.h"

// OR dos 12 valores em 0x48 cujos bits estão ligados na máscara.
typedef struct { u8 pad[0x48]; u32 v[12]; } Obj;

u32 func_08973D10(Obj* o, u32 mask) {
    u32 bit = 1;
    u32 r = 0;
    s32 i;
    for (i = 0; i < 12; i++) {
        if (mask & bit) {
            r |= o->v[i];
        }
        bit <<= 1;
    }
    return r;
}
