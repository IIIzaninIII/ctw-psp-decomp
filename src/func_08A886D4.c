#include "types.h"
typedef struct { u8 pad[0x10]; s32 f10; } A;
void func_08A88AE0(A *, s32, s32);
void func_08A886D4(A *a0, s32 a1) {
    A *p = a0;
    s32 v = a0->f10;
    if (v) func_08A88AE0(p, v, a1);
}
