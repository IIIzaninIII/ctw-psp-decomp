#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089984B0;

void func_089984B0(S_089984B0* p, s32 m) {
    p->f &= ~m;
}
