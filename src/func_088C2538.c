#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088C2538;

void func_088C2538(S_088C2538* p, s32 m) {
    p->f &= ~m;
}
