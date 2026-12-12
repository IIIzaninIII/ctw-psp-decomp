#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089C1198;

void func_089C1198(S_089C1198* p, s32 m) {
    p->f &= ~m;
}
