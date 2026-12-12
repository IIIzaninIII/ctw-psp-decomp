#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0896F5F4;

void func_0896F5F4(S_0896F5F4* p, s32 m) {
    p->f &= ~m;
}
