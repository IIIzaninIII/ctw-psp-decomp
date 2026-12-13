#include "types.h"

typedef struct { s32 a; s32 b; } S;
u16 func_08ABD0F0(void* p, s32 i);
void func_08ABCF38(S* p) { p->b = func_08ABD0F0(p, p->a) + 0x38; }
