#include "types.h"

typedef struct { s32 a; s32 b; } S;
void func_088B4184(S* p);
S* func_088B3EE4(S* p) { p->a = 0; p->b = 0; func_088B4184(p); return p; }
