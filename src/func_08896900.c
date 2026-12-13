#include "types.h"

typedef struct { s32 n; u8 pad[0x10]; void* b; } S;
void func_088967AC(S* p, s32 i);
void func_0890189C(void* p);
void func_08896900(S* p) { s32 i; for (i = 0; i < p->n; i++) func_088967AC(p, i); func_0890189C(p->b); func_0890189C(p); }
