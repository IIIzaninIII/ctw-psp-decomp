#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A9713C;

void func_08A9713C(S_08A9713C* p, s32 m) {
    p->f &= ~m;
}
