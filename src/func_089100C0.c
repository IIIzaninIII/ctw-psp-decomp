#include "globals.h"

void func_089100C0(u32 **pp, s32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5) {
    **pp = arg2 | 0x12000000;
    *pp += 1;
    if (arg4 != 0) {
        **pp = ((arg4 >> 8) & 0xF0000) | 0x10000000;
        *pp += 1;
        **pp = (arg4 & 0xFFFFFF) | 0x02000000;
        *pp += 1;
    }
    if (arg5 != 0) {
        **pp = ((arg5 >> 8) & 0xF0000) | 0x10000000;
        *pp += 1;
        **pp = (arg5 & 0xFFFFFF) | 0x01000000;
        *pp += 1;
    }
    **pp = (arg1 << 16) | 0x04000000 | arg3;
    *pp += 1;
}
