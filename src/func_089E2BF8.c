#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089E2BF8;

void func_089E2BF8(S_089E2BF8* p, s32 m) {
    p->f &= ~m;
}
