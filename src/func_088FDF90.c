#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088FDF90;

void func_088FDF90(S_088FDF90* p, s32 m) {
    p->f &= ~m;
}
