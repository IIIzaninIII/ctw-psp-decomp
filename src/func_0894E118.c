#include "globals.h"

typedef struct {
    u8 pad0[0x24];
    s32 f_24;
    s32 f_28;
    u8 pad1[0x8];
    s32 f_34;
    s32 f_38;
    u8 pad2[0x4];
    s32 f_40;
    s32 f_44;
    s32 f_48;
} S_0894E118_arg0;

void func_0894E118(S_0894E118_arg0 *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;

    arg0->f_40 = -1;
    temp_a4 = arg0->f_28;
    temp_a3 = arg0->f_38;
    temp_a2 = arg0->f_34;
    temp_a1 = arg0->f_24;
    if (temp_a4 < temp_a3) {
        arg0->f_48 = 0;
    } else if (temp_a3 < temp_a4) {
        arg0->f_48 = 1;
    }
    if (temp_a2 < temp_a1) {
        arg0->f_44 = 0;
    } else if (temp_a1 < temp_a2) {
        arg0->f_44 = 1;
    }
}
