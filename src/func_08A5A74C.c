#include "types.h"

typedef struct { u8 pad0[0x240]; u32 f; } S_08A5A74C;

s32 func_08A5A74C(S_08A5A74C* p) {
    return p->f < 1U;
}
