#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_0887ABDC
s32 func_0887ABDC(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 & 2) {
        var_v0 = 1;
    }
    if (arg0 & 1) {
        var_v0 |= 0x28;
    }
    if (arg0 & 8) {
        var_v0 |= 0x30;
    }
    if (arg0 & 4) {
        var_v0 |= 2;
    }
    if (arg0 & 0x10) {
        var_v0 |= 0x80;
    }
    if (arg0 & 0x20) {
        var_v0 |= 0x100;
    }
    if (arg0 & 0x40) {
        var_v0 |= 0x400;
    }
    return var_v0;
}
