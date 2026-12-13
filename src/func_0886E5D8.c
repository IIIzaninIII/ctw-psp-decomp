#include "types.h"

typedef struct { u8 pad[0xa4]; void* a; void* b; } S;
void func_08A6ED40(void* o, s32 x, s32 y);
void func_0886E5D8(S* p, s32 x, s32 y) { if (p->a != 0) func_08A6ED40(p->a, x, y); if (p->b != 0) func_08A6ED40(p->b, x, y); }
