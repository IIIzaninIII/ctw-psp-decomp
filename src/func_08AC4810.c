#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08AC4810

s32 func_08AC4810(void) {
    if ((D_08B66CF0[D_08B5C2AC] != 0) || (D_08B66D22[D_08B5C2AC] != 0)) {
        return 0;
    }
    return 1;
}
