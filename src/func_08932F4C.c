#include "types.h"

typedef struct { u8 pad0[0x14]; u32 f; } S_08932F4C;

s32 func_08932F4C(S_08932F4C* p) {
    return p->f != 0;
}
