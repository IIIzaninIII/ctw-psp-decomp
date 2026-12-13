#include "types.h"

s32 func_08B11420(void* p);
void func_08A89470(void* p, s32 n, u32 seed);
void func_08A89220(void* p) { func_08A89470(p, func_08B11420(p), 0x4c11db7); }
