#include "types.h"

typedef struct { s16 a; s16 b; u8 sub[4]; } S;
void func_08B20970(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08B20998(S* p) { p->a = 0; p->b = 0; func_08B15348(p->sub, 0x30, 0x10, (void*)func_08B20970); return p; }
