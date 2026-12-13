#include "globals.h"

typedef struct { u8 pad[0x28]; void* vt; } S;
void func_089724B8(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
void func_0896A160(S* p);
S* func_0896A0B8(S* p) { p->vt = D_08B77CA4; func_08B15348(p, 2, 0x14, (void*)func_089724B8); func_0896A160(p); return p; }
