#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089880C4;

void func_089880C4(S_089880C4* p, s32 m) {
    p->f &= ~m;
}
