#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089C21B4;

void func_089C21B4(S_089C21B4* p, s32 m) {
    p->f &= ~m;
}
