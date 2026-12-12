#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08869954;

void func_08869954(S_08869954* p, s32 m) {
    p->f &= ~m;
}
