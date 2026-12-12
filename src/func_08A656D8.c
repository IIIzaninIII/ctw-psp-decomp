#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08A656D8;

void func_08A656D8(S_08A656D8* p, s32 m) {
    p->f &= ~m;
}
