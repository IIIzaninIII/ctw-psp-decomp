#include "types.h"

typedef struct { s32 a; s32 x; s32 b; u8 c, d, e; u8 pad; s16 f; } S;
S* func_08A7904C(S* p) { s32 m = 1; p->a = 0; p->b = 0; p->c = m; p->d = 0; p->e = 0; p->f = 0; return p; }
