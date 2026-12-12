#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A7CBB4;

void func_08A7CBB4(S_08A7CBB4* p, s32 m) {
    p->f &= ~m;
}
