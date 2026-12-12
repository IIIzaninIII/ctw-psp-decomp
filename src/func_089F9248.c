#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089F9248;

void func_089F9248(S_089F9248* p, s32 m) {
    p->f &= ~m;
}
