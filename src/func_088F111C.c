#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_088F111C
s32 func_088F111C(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0) && (M2C_FIELD(arg0, s32 *, 0xC) == 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0) && (M2C_FIELD(arg0, s32 *, 0x14) == 0) && (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        var_v0 = 1;
    }
    return var_v0;
}
