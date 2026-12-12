#include "types.h"

typedef struct { u8 pad[0x84]; u32 f; } S_0882CB2C;

void func_0882CB2C(S_0882CB2C* p, s32 v) {
    p->f = v;
}
