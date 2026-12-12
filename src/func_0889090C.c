#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0889090C;

void func_0889090C(S_0889090C* p, s32 m) {
    p->f &= ~m;
}
