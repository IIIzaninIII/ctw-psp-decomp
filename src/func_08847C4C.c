#include "types.h"

void func_08847A3C(void* p, s32 a, s32 b, s32 c);
void func_08847B64(void* p, s32 a, s32 b);
void func_08847C4C(void* p, s32 a, s32 b, s32 c) { func_08847A3C(p, a, b, 0); func_08847B64(p, a + b * 2, c); }
