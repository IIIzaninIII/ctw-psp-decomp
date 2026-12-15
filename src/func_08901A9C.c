#include "types.h"

s32 func_08B3564C(s32, s32, s32, s32 *, s32);

s32 func_08901A9C(s32 a0, s32 a1) {
    return func_08B3564C(a0, 0xFFFF, 0x1002, &a1, 4) >= 0;
}
