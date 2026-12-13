#include "globals.h"

void func_08B15514(void* p, s32 a, s32 sz, void* f, s32 c, s32 d);
void func_0893834C(void* p);
void func_08B32F38(u8* s, s32 f) { if (s != 0) { func_08B15514(s + 0x810, 0xc, 4, D_08B19D94, 0, 0); if (f & 1) func_0893834C(s); } }
