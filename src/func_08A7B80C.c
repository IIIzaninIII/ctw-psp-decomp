#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A7B80C;

void func_08A7B80C(S_08A7B80C* p, s32 m) {
    p->f &= ~m;
}
