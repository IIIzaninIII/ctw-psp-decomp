#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0897D95C;

void func_0897D95C(S_0897D95C* p, s32 m) {
    p->f &= ~m;
}
