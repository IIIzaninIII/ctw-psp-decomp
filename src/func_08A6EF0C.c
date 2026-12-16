#include "types.h"
typedef struct S { u8 pad[8]; struct S *f_8; u8 pad2[0x2C - 0xC]; f32 f_2C; } S;
void rec(S *, f32) __asm__("func_08A6EF0C");
void func_08A6EF0C(S *a0, f32 x) {
    a0->f_2C = x;
    if (a0->f_8) {
        rec(a0->f_8, x);
    }
}
