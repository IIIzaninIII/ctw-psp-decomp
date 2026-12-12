#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088A9F60;

void func_088A9F60(S_088A9F60* p, s32 m) {
    p->f &= ~m;
}
