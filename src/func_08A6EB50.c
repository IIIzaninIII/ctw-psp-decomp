#include "types.h"
typedef struct A { u8 pad[8]; struct A *next; u8 pad2[4]; u8 f; } A;
void rec(A *, u8) __asm__("func_08A6EB50");
void func_08A6EB50(A *a0, u8 a1) {
    a0->f = (a0->f & 3) | (a1 << 2);
    if (a0->next) rec(a0->next, a1);
}
