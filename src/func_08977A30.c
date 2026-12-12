#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08977A30;

void func_08977A30(S_08977A30* p, s32 m) {
    p->f &= ~m;
}
