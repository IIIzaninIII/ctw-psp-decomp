#include "types.h"

void func_08ABD4A4(void *a0, s32 a1, u8 a2);

typedef struct { s32 a, b; } P2;
typedef struct { u8 pad[0x30]; P2 f_30; u8 pad2[0xEA4 - 0x38]; P2 f_EA4; } S;

void func_089C7954(S *a0, s32 a1, u8 a2) {
    P2 *s = &a0->f_30;
    a0->f_EA4.a = s->a;
    a0->f_EA4.b = s->b;
    func_08ABD4A4((u8 *)a0 + 0x2D4, a1, a2);
}
