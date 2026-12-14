#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 f_8;
    u8 pad0[0x4];
    s32 f_10;
    s32 f_14;
    s32 f_18;
    s32 f_1C;
    s32 f_20;
    s32 f_24;
    s32 f_28;
} S_08A907AC_arg0;

void *func_08A907AC(S_08A907AC_arg0 *arg0) {
    arg0->f_4 = -1;
    arg0->f_0 = -1;
    arg0->f_8 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = (M2C_UNK*)D_08B855AC;
    arg0->f_18 = 0;
    arg0->f_14 = 0;
    arg0->f_1C = 0;
    arg0->f_24 = 0;
    arg0->f_20 = 0;
    arg0->f_28 = 0;
    arg0->f_10 = 0;
    M2C_FIELD(arg0, void **, 0x30) = arg0;
    M2C_FIELD(arg0, void **, 0x2C) = arg0;
    return arg0;
}
