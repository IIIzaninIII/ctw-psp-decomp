#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A64884;

void func_08A64884(S_08A64884* p, s32 m) {
    p->f &= ~m;
}
