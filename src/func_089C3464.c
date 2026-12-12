#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089C3464;

void func_089C3464(S_089C3464* p, s32 m) {
    p->f &= ~m;
}
