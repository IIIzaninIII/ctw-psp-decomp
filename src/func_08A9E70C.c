#include "types.h"
#include "globals.h"
s32 func_08A9E70C(s32 a) {
    s32 hi = D_08C206B8[0x24] << 0x10;
    return (a & 0x7FFF) | hi | 0x80000000;
}
