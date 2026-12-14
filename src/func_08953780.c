#include "globals.h"

typedef struct {
    u8 pad0[0x20];
    s32 f_20;
    s32 f_24;
    s32 f_28;
    u8 pad1[0x4];
    s32 f_30;
    s32 f_34;
    s32 f_38;
    u8 pad2[0x4];
    s32 f_40;
    s32 f_44;
    s32 f_48;
} S_08953780_arg0;

void func_08953780(S_08953780_arg0 *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;
    s32 temp_a5;
    s32 temp_a6;

    temp_a6 = arg0->f_28;
    temp_a5 = arg0->f_38;
    temp_a4 = arg0->f_34;
    temp_a3 = arg0->f_24;
    temp_a2 = arg0->f_30;
    temp_a1 = arg0->f_20;
    if (temp_a6 < temp_a5) {
        arg0->f_48 = 0;
    } else if (temp_a5 < temp_a6) {
        arg0->f_48 = 1;
    }
    if (temp_a4 < temp_a3) {
        arg0->f_44 = 0;
    } else if (temp_a3 < temp_a4) {
        arg0->f_44 = 1;
    }
    if (temp_a2 < temp_a1) {
        arg0->f_40 = 0;
    } else if (temp_a1 < temp_a2) {
        arg0->f_40 = 1;
    }
}
