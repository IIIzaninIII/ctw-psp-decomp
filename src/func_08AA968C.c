#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0x58];
    u8 f_58;
    u8 pad1[0x333];
    s32 f_38C;
} S_08AA968C_arg0;

void func_08AA968C(S_08AA968C_arg0 *arg0) {
    s32 temp_a0;
    s32 temp_a1;

    temp_a1 = arg0->f_38C;
    if (temp_a1 & 0x1000) {
        arg0->f_38C = (s32) (temp_a1 & ~0x1000);
        temp_a0 = D_08C0D160[arg0->f_58];
        if (temp_a0 != 0) {
            M2C_FIELD(temp_a0, u8 *, 0x2C8) = (u8) (M2C_FIELD(temp_a0, u8 *, 0x2C8) - 1);
        }
    }
}
