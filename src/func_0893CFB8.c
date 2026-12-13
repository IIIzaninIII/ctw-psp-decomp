#include "types.h"

typedef struct { u8 pad[0x2a0]; s32 a; u8 b; } S;
void func_0893CEA0(void* p);
void func_0893D158(S* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_0893CFB8(S* p) { func_08B15348(p, 8, 0x54, (void*)func_0893CEA0); p->a = 0; p->b = 0; func_0893D158(p); return p; }
