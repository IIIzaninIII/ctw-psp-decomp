#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08AC4858
s32 func_08AC4858(s32 arg0, s32 arg1) {
    if ((D_08B66CF0[arg1] != 0) || (D_08B66D22[arg1] != 0)) {
        return 0;
    }
    return 1;
}
