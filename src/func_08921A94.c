#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08921A94;

void func_08921A94(S_08921A94* p, s32 m) {
    p->f &= ~m;
}
