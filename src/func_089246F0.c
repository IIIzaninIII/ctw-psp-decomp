#include "globals.h"

typedef struct {
    u8 pad0[0x10];
    s32 f_10;
    u8 pad14[0xC];
    s32 f_20;
    u8 pad24[0x2];
    s16 f_26;
    u8 f_28;
    u8 f_29;
    u8 f_2A;
    u8 pad2B[0x2];
    u8 f_2D;
    u8 f_2E;
    u8 pad2F;
    u8 f_30;
    u8 pad31[0x3];
    s32 f_34;
    s32 f_38;
} S_089246F0;

void func_089246F0(void) {
    S_089246F0 *p = (S_089246F0 *)&D_08C20D28;
    u32 one;

    p->f_10 = 0;
    one = 1;
    p->f_20 = 0;
    p->f_26 = 0;
    p->f_28 = one;
    p->f_29 = one;
    p->f_2A = one;
    p->f_2D = 0;
    p->f_2E = 0;
    p->f_30 = 0;
    p->f_34 = 0;
    p->f_38 = 0;
}
