#include "types.h"

s32 func_08B03DB8(double x) {
    union { double d; u32 w[2]; } u;
    u.d = x;
    return (u32)((u.w[1] & 0x7FFFFFFF) - 0x7FF00000) >> 31;
}
