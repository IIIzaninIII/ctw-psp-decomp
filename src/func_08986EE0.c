#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08986EE0;

void func_08986EE0(S_08986EE0* p, s32 m) {
    p->f &= ~m;
}
