#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089825F4;

void func_089825F4(S_089825F4* p, s32 m) {
    p->f &= ~m;
}
