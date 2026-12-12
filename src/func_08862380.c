#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08862380;

void func_08862380(S_08862380* p, s32 m) {
    p->f &= ~m;
}
