#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A61FE0;

void func_08A61FE0(S_08A61FE0* p, s32 m) {
    p->f &= ~m;
}
