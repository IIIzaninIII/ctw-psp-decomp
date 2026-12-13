#include "types.h"

typedef struct { u8 pad0[0x74]; u8 f; } S_0882CC34;

s32 func_08A2D1B0();

s32 func_0882CC34(S_0882CC34* p, s32 b) {
    return func_08A2D1B0(b, &p->f);
}
