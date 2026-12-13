#include "types.h"

typedef struct { s32 a; s32 b; } S;
void func_0881CA94(S* p) { s32* q = &p->b; s32 v = *q; p->b = 0; p->a = v; }
