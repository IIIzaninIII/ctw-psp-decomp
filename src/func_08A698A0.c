#include "globals.h"

typedef struct {
    u8 pad0[0x52F];
    u8 f_52F;
    u8 pad1[0x4F];
    u8 f_57F;
} S_08A698A0_arg1;

s32 func_08A698A0(void *arg0, S_08A698A0_arg1 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (!((arg1->f_57F != 0) & 0xFF) || !((arg1->f_52F != 0) & 0xFF)) {
        var_v0 = 1;
    }
    return var_v0;
}
