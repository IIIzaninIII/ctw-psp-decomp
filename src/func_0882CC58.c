#include "types.h"

typedef struct { u8 pad[0x74]; u8 sub[4]; } S;
void func_0882D3A4(S* p);
void func_08A2D950(void* p, s32 a, s32 b);
void func_0882CC58(S* p) { func_0882D3A4(p); func_08A2D950(p->sub, 0, 0); }
