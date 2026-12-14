#include "globals.h"

typedef struct {
    s32 f_0;
    s8 f_4;
    s8 f_5;
    s8 f_6;
    s8 f_7;
    s8 f_8;
    s8 f_9;
    u8 pad0[0x2];
    s32 f_C;
    s32 f_10;
    s32 f_14;
} S_08A649C4_arg0;

void func_08A649C4(S_08A649C4_arg0 *arg0) {
    s16 *var_a1;
    s16 *var_a2;
    s16 *var_a3;
    s16 temp_a5;
    u32 var_a4;

    arg0->f_14 = 0;
    arg0->f_10 = 0;
    arg0->f_C = 0;
    var_a4 = 0;
    var_a3 = (s16 *)((u8*)arg0 + 0x18);
    var_a2 = (s16 *)((u8*)arg0 + 0x1A);
    var_a1 = (s16 *)((u8*)arg0 + 0x1C);
    do {
        *var_a1 = 0;
        var_a4 += 1;
        *var_a2 = *var_a1;
        temp_a5 = *var_a2;
        var_a2 += 3;
        *var_a3 = temp_a5;
        var_a3 += 3;
        var_a1 += 3;
    } while (var_a4 < 0x20U);
    arg0->f_0 = 0;
    arg0->f_5 = 0;
    arg0->f_6 = 0;
    arg0->f_9 = 1;
    arg0->f_7 = 0;
    arg0->f_8 = 0xC;
    arg0->f_4 = 0x78;
}
