#include "types.h"

typedef struct { u8 pad[0x100]; s32 a; s32 b; } S;
void func_0892611C(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08926028(S* p) { func_08B15348(p, 0x20, 8, (void*)func_0892611C); p->a = 0; p->b = 0; return p; }
