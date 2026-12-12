#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089BF608;

void func_089BF608(S_089BF608* p, s32 m) {
    p->f &= ~m;
}
