#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08981864;

void func_08981864(S_08981864* p, s32 m) {
    p->f &= ~m;
}
