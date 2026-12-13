#include "types.h"

typedef struct { u8 pad0[0xD4]; u32 f; } S_0889E0EC;

s32 func_0889E0EC(S_0889E0EC* p) {
    return p->f < 1U;
}
