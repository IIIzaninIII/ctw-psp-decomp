#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0x1C4];
    s32 f_1C4;
} S_089F3B44_arg0;

u16 func_089F3B44(S_089F3B44_arg0 *arg0, u32 arg1, u32 arg2) {
    u16 var_v0;

    var_v0 = 0xFFFF;
    if ((arg1 < 0x76U) && (arg2 < 0x54U)) {
        var_v0 = M2C_FIELD((arg0->f_1C4 + ((arg2 >> 1) * 0x76) + ((arg1 >> 1) * 2)), u16 *, 0x16);
    }
    return var_v0;
}
