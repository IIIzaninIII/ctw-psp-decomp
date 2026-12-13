#include "types.h"

typedef struct { u8 pad[0xc]; u8 sub[4]; } S;
void func_08A3DDA0(void* p);
void func_08A3E040(S* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08A3DE2C(S* p) { func_08B15348(p->sub, 12, 12, (void*)func_08A3DDA0); func_08A3E040(p); return p; }
