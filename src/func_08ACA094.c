#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08ACA094;

void func_08ACA094(S_08ACA094* p, s32 m) {
    p->f &= ~m;
}
