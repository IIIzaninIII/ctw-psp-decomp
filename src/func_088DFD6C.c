#include "types.h"
extern u8 D_08B40F10[];
s32 func_08B0F1D8(u8 *, u8 *, s32 *);
s32 func_088DFD6C(u8 *p) {
    s32 v;
    if (func_08B0F1D8(p + 0x13C, D_08B40F10, &v) != 1) return -1;
    return v;
}
