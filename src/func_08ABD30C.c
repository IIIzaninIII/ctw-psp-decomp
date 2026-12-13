#include "types.h"

s32 func_08ABCBA4(void* p);
void func_08ABD188(void* p, s32 a, s32 b, u8 c);
void func_08ABD30C(void* p, u8 c) { if (func_08ABCBA4(p) != 0) func_08ABD188(p, func_08ABCBA4(p) - 1, 0, c); }
