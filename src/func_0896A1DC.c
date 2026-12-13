#include "types.h"

typedef struct { s32 a; s32 b; } S;
void func_0896A354(S* p, s32 b);
S* func_0896A1DC(S* p, s32 b) { p->b = b; func_0896A354(p, b); return p; }
