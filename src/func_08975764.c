#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08975764;

void func_08975764(S_08975764* p, s32 m) {
    p->f &= ~m;
}
