#include "globals.h"

typedef struct {
    u8 pad0[0xD0];
    s32 f_D0;
    s32 f_D4;
    u8 pad1[0x18];
    u32 f_F0;
    u8 pad2[0x8];
    s32 f_FC;
    u32 f_100;
} S_08ADA0BC_arg0;

void func_08ADA0BC(S_08ADA0BC_arg0 *arg0, u32 arg1) {
    s32 var_a2;
    u32 temp_a3;

    temp_a3 = arg0->f_F0;
    arg0->f_FC = (s32) ((arg1 - temp_a3) * 0x2D);
    if (arg1 < temp_a3) {
        var_a2 = 6;
    } else {
        var_a2 = 5;
    }
    arg0->f_D0 = var_a2;
    arg0->f_D4 = 0;
    arg0->f_100 = arg1;
}
