#include "types.h"

s32 func_08B04094(f32 x) { u32 i = *(u32*)&x & 0x7fffffff; return (i - 0x7f800000) >> 31; }
