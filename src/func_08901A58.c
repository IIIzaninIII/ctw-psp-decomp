#include "types.h"

s32 func_08B3564C(s32, s32, s32, s32 *, s32);

u8 func_08901A58(s32 a0, s32 a1) {
    s32 v = a1 == 0;
    if (func_08B3564C(a0, 0xFFFF, 0x1009, &v, 4) == 0) {
        return 1;
    }
    return 0;
}
