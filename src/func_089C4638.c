#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089C4638;

void func_089C4638(S_089C4638* p, s32 m) {
    p->f &= ~m;
}
