#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08856AE4;

void func_08856AE4(S_08856AE4* p, s32 m) {
    p->f &= ~m;
}
