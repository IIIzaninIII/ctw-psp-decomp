#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0889FD28;

void func_0889FD28(S_0889FD28* p, s32 m) {
    p->f &= ~m;
}
