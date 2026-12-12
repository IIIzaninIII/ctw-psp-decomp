#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08985A10;

void func_08985A10(S_08985A10* p, s32 m) {
    p->f &= ~m;
}
