#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0897E508;

void func_0897E508(S_0897E508* p, s32 m) {
    p->f &= ~m;
}
