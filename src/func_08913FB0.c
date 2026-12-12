#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08913FB0;

void func_08913FB0(S_08913FB0* p, s32 m) {
    p->f &= ~m;
}
