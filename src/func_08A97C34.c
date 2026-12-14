#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08A97C34
void *func_08A97C34(void *arg0) {
    s32 var_a3;
    s32 var_a5;
    u32 temp_a1;
    u32 var_a4;
    void *var_a2;

    var_a5 = -1;
    var_a4 = 0;
    var_a3 = 0;
    var_a2 = arg0;
    do {
        if (M2C_FIELD(var_a2, u8 *, 0x3C) != 0) {
            temp_a1 = M2C_FIELD(var_a2, u32 *, 0x4C);
            if (var_a4 < temp_a1) {
                var_a4 = temp_a1;
                var_a5 = var_a3;
            }
        }
        var_a3 += 1;
        var_a2 += 0x24;
    } while (var_a3 < 5);
    if (var_a5 != -1) {
        return (u8*)arg0 + (var_a5 * 0x24) + 0x3C;
    }
    return NULL;
}
