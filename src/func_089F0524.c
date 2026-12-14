#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_089F0524
s32 func_089F0524(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = D_08C0D160[arg1];
    if ((temp_a0 == 0) || ((temp_a0 != 0) && ((0x10 - ((s32) M2C_FIELD(temp_a0, s32 *, 0xED8) >> 0xC)) == 0))) {
        return 0;
    }
    return 1;
}
