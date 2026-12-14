#include "globals.h"

s32 func_088107D8(u16 *arg0) {
    u8 *a = (*arg0 & 0xFF & 0xFF) * 0x18 + D_08BF5678 + 4;
    s32 **p = (s32 **)(a + 0xC);
    return **p;
}
