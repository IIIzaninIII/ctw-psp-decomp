#include "types.h"

typedef struct { u8 pad0[0x34]; s32 b; u8 pad1[0x8]; s32 a; } S_08A5A73C;

s32 func_08A5A73C(S_08A5A73C* p) {
    return p->a - p->b;
}
