#include "types.h"

typedef struct { u8 pad[0xd80]; u8 v; } S;
void func_08A6499C(void* p);
void func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08A651D8(S* p) { func_08B15348(p, 0x10, 0xd8, (void*)func_08A6499C); p->v = 1; return p; }
