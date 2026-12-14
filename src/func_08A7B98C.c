#include "globals.h"

typedef struct {
    u8 pad0[0x684];
    s16 f_684;
    s16 f_686;
} S_08A7B98C_arg0;

void func_08A7B98C(S_08A7B98C_arg0 *arg0, s16 arg1, s32 arg2) {
    s16 temp_a2;
    s16 var_a1;

    if (arg2 != 0) {
        temp_a2 = arg0->f_686;
        var_a1 = arg1 - temp_a2;
        if ((var_a1 >= 0x16D) && (var_a1 < 0x8000)) {
            var_a1 = 0x16C;
        }
        if (var_a1 < -0x16C) {
            var_a1 = -0x16C;
        }
        arg0->f_686 = (s16) (temp_a2 + var_a1);
        arg0->f_684 = 0;
    }
}
