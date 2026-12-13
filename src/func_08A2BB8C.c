#include "globals.h"

u16 func_08A37F3C(void* m);
void func_08A37F14(void* m, u16 v);
void func_08A2BB8C(void* p, s32 b) { u8* m = D_08BC80B4; func_08A37F14(m, func_08A37F3C(m) & ~(1 << b)); }
