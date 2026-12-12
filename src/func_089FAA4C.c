#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089FAA4C;

void func_089FAA4C(S_089FAA4C* p, s32 m) {
    p->f &= ~m;
}
