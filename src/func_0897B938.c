#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0897B938;

void func_0897B938(S_0897B938* p, s32 m) {
    p->f &= ~m;
}
