#include "types.h"

typedef struct { u8 pad[0x54]; void* q; } S;
void func_08B0B948(void* q, S* p, s32 a, s32 b);
void func_08B0B920(S* p, s32 a, s32 b) { func_08B0B948(p->q, p, a, b); }
