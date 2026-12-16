#include "types.h"
typedef struct N { u8 pad[8]; struct N *f8; u8 pad2[0xA]; s16 f16; u8 pad3[0x2C]; s32 f44; } N;
void rec(N *, s32) __asm__("func_08A6E770");
void func_08A6E770(N *n, s32 a) {
    n->f44 = a;
    n->f16 = 0;
    if (n->f8) rec(n->f8, a);
}
