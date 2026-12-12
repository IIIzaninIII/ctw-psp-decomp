#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08978104;

void func_08978104(S_08978104* p, s32 m) {
    p->f &= ~m;
}
