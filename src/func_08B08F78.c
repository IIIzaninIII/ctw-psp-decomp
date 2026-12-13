#include "types.h"

s32 func_08B08F78(f32 x) { u32 i = *(u32*)&x & 0x7fffffff; return (0x7f800000 - i) >> 31; }
