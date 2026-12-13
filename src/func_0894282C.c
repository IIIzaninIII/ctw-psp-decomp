#include "types.h"

typedef struct { u8 pad[0xa8]; s32 v; } S;
void* func_08A0BBE8(s32 a);
void func_08A0CF70(void* q, s32 a, s32 b, s32 c, s32 d);
void func_0894282C(S* p) { func_08A0CF70(func_08A0BBE8(0), 0x1e, 1, p->v - 0xb4, 0); }
