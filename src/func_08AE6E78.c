#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0x8];
    s32 f_8;
    u8 pad1[0x8];
    s32 f_14;
    s32 f_18;
    u8 pad2[0x14];
    s32 f_30;
} S_08AE6E78_arg0;

s32 func_08AE6E78(S_08AE6E78_arg0 *arg0) {
    void *temp_a0;
    void *temp_a1;

    if (arg0 != NULL) {
        temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_a1 != NULL) {
            M2C_FIELD(temp_a1, s32 *, 0x1C) = 0;
            arg0->f_14 = 0;
            arg0->f_8 = 0;
            arg0->f_18 = 0;
            arg0->f_30 = 1;
            M2C_FIELD(temp_a1, s32 *, 0) = 0;
            M2C_FIELD(temp_a1, s32 *, 4) = 0;
            M2C_FIELD(temp_a1, s32 *, 0xC) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x14) = 0x8000;
            M2C_FIELD(temp_a1, s32 *, 0x20) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x28) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x30) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x38) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x3C) = 0;
            temp_a0 = (u8*)temp_a1 + 0x530;
            M2C_FIELD(temp_a1, void **, 0x6C) = temp_a0;
            M2C_FIELD(temp_a1, void **, 0x50) = temp_a0;
            M2C_FIELD(temp_a1, void **, 0x4C) = temp_a0;
            return 0;
        }
        goto block_4;
    }
block_4:
    return -2;
}
