#include "types.h"

typedef struct { u8 pad0[0xC4]; s32 f; } S_08956028;

s32 func_08956028(S_08956028* p) {
    return p->f < 4;
}
