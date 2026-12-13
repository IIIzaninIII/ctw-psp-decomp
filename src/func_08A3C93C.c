#include "types.h"

typedef struct { u8 pad[0x14]; void* q; s16 a; s16 b; } S;
void func_08A6E7EC(void* q, s32 a, s32 b);
void func_08A3C93C(S* p, s32 a, s32 b) { p->a = a; p->b = b; if (p->q != 0) { func_08A6E7EC(p->q, p->a, p->b); } }
