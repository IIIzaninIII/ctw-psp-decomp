#include "types.h"

typedef struct { u8 pad[0xc]; u8 sub[0x10]; u8 v; } S;
void func_08A9D1DC(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08B33110(S* p) { func_08B15348(p->sub, 4, 4, (void*)func_08A9D1DC); p->v = 0xff; return p; }
