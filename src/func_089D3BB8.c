#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089D3BB8;

void func_089D3BB8(S_089D3BB8* p, s32 m) {
    p->f &= ~m;
}
