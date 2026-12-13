#include "types.h"

typedef struct { s32 a; void* q; } S;
void func_08A6E7EC(void* q, s32 a, s32 b);
void func_08A5A600(S* p) { if (p->q != 0) { func_08A6E7EC(p->q, 0x1d8, 0x108); } }
