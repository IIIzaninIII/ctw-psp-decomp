#include "types.h"

typedef struct { u8 pad[8]; s32 a, b; u8 c, d; } S;
void func_0893CB30(S* p, s32 k, s32 a);
S* func_0893CB40(S* p, s32 x, s32 a, s32 b, u8 c, u8 d) { func_0893CB30(p, 0, x); p->a = a; p->b = b; p->c = c; p->d = d; return p; }
