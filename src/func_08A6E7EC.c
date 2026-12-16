#include "types.h"
typedef struct N { u8 pad[8]; struct N *f8; u8 pad2[0xE]; s16 f1a; s16 f1c; } N;
void rec(N *, s32, s32) __asm__("func_08A6E7EC");
void func_08A6E7EC(N *n, s32 a, s32 b) {
    n->f1a = a;
    n->f1c = b;
    if (n->f8) rec(n->f8, a + 1, b + 1);
}
