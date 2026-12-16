#include "types.h"
typedef struct A { u8 pad[8]; struct A *next; u8 pad2[0x12]; s16 x; s16 y; } A;
void rec(A *, s32, s32) __asm__("func_08A6ED40");
void func_08A6ED40(A *a0, s32 a1, s32 a2) {
    a0->x = a1; a0->y = a2; if (a0->next) rec(a0->next, a1, a2);
}
