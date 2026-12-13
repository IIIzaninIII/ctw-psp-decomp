#include "types.h"

typedef struct { s32 x; u32 a; s32 b; } S;
void func_08A77240(S* p, u32 m) { p->a &= ~m; p->b = 0; }
