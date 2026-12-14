#include "globals.h"

typedef struct {
    s32 f_0;
    s32 f_4;
    s8 f_8;
    s8 f_9;
    s8 f_A;
    s8 f_B;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    s8 f_18;
    u8 pad0[0x3];
    s32 f_1C;
    s32 f_20;
} S_0892B504_arg0;

void func_0892B504(S_0892B504_arg0 *arg0, s32 arg1) {
    s32 var_a1;

    arg0->f_0 = 0;
    arg0->f_8 = 0;
    arg0->f_9 = 0;
    arg0->f_A = 0;
    arg0->f_B = (s8) (arg1 == 1);
    arg0->f_1C = 0;
    arg0->f_20 = 0;
    arg0->f_C = arg1;
    arg0->f_4 = -1;
    arg0->f_14 = 0;
    if (arg1 == 0) {
        var_a1 = 0x40;
    } else {
        var_a1 = 0x37;
    }
    arg0->f_10 = (s32) (var_a1 << 0xC);
    arg0->f_18 = 0;
}
