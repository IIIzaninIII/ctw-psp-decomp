#include "globals.h"

typedef struct {
    u8 pad0[0xD0];
    s32 f_D0;
    u32 f_D4;
} S_0886E74C;

s32 func_0886E74C(S_0886E74C *arg0, u32 arg1) {
    u32 lvl = arg0->f_D4;

    if (arg1 % (u32)(0x14 >> lvl) == 0) {
        if (++arg0->f_D0 == 4 && lvl < 3) {
            arg0->f_D0 = 0;
            arg0->f_D4 = lvl + 1;
        }
        return 1;
    }
    return 0;
}
