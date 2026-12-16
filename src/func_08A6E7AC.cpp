#include "types.h"

struct S { u8 pad[8]; S *f_8; u8 pad2[0x15 - 0xC]; u8 f_15; u8 pad3[0x48 - 0x16]; s32 f_48; };
void rec(S *a0, s32 a1) __asm__("func_08A6E7AC");

extern "C" void func_08A6E7AC(S *a0, s32 a1) {
    a0->f_15 = 2;
    a0->f_48 = a1;
    if (a0->f_8) {
        rec(a0->f_8, a1);
    }
}
