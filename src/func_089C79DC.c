#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_089C79DC

void func_089C79DC(s32 arg0, u32 arg1) {
    u32 var_a1;

    var_a1 = arg1;
    if (var_a1 >= 0x13CU) {
        var_a1 = 0x13B;
    }
    if (D_08C0D160[D_08B5B238] == arg0) {
        D_08B545B2 = var_a1 & 0xFFFF & 0xFFFF;
    }
}
