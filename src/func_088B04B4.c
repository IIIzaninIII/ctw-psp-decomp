#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088B04B4;

void func_088B04B4(S_088B04B4* p, s32 m) {
    p->f &= ~m;
}
