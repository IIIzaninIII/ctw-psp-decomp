#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088A8910;

void func_088A8910(S_088A8910* p, s32 m) {
    p->f &= ~m;
}
