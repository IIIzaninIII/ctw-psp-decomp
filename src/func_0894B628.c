#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0894B628;

void func_0894B628(S_0894B628* p, s32 m) {
    p->f &= ~m;
}
