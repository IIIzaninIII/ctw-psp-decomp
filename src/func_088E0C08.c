#include "types.h"

typedef struct { s32 a; s32 b; u8 sub[4]; } S;
void func_0881FA78(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_088E0C08(S* p) { p->a = 0; p->b = 0; func_08B15348(p->sub, 7, 8, (void*)func_0881FA78); return p; }
