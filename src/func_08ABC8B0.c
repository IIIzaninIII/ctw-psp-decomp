#include "types.h"

typedef struct { s32 a; s32 b; } S;
s32 func_08ABCBA4(S* p);
s32 func_08ABD0F0(S* p, s32 a);
void func_08ABC8B0(S* p) { p->b = func_08ABD0F0(p, func_08ABCBA4(p)) + 1; }
