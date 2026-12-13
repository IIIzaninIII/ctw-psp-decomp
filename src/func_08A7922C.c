#include "types.h"

void func_08A6E7EC(void* o, s32 a, s32 b);
void func_08A7922C(void** p, s16 a, s16 b) { func_08A6E7EC(p[0], a, b); func_08A6E7EC(p[1], a, b); func_08A6E7EC(p[2], a, b); }
