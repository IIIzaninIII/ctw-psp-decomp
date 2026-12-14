#include "globals.h"

// m2c draft: fix types, then tools/check.py func_08A167AC
s32 func_08A167AC(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_08A16658();
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = func_08A86420(temp_v0);
    }
    return var_v0;
}
