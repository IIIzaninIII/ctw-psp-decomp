#include "globals.h"

void func_08A0A234(void* p, u8 a, s32 b);
void func_08A7E2F0(void* p, s32 a);
void func_08991978(void* p, u8 a) { u8* m = (u8*)&D_08C11258; func_08A0A234(m + 0xb24, a, 4); if (a == 0) func_08A7E2F0(m + 8, 0); }
