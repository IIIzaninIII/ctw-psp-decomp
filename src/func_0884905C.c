#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0884905C;

void func_0884905C(S_0884905C* p, s32 m) {
    p->f &= ~m;
}
