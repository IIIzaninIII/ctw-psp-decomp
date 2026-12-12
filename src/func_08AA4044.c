#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08AA4044;

void func_08AA4044(S_08AA4044* p, s32 m) {
    p->f &= ~m;
}
