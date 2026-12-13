#include "globals.h"

typedef struct { u8 b[0x30]; s16 a; u16 c; s32 d; } S;
void func_08B15348(void* p, s32 n, s32 sz, void* f);
void func_08A3E47C(S* p);
void func_08A3E330(S* p);
S* func_08A3E0F0(S* p, s32 d) { func_08B15348(p, 6, 8, D_08B2FBCC); func_08A3E47C(p); p->d = d; p->c = 0xc350; p->a = 0; func_08A3E330(p); return p; }
