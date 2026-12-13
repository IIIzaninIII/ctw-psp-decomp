#include "types.h"

f32 func_08B0296C(f32 x) { u32 i = *(u32*)&x & 0x7fffffff; return *(f32*)&i; }
