#include "types.h"

typedef struct N { struct N* a; struct N* b; } N;
typedef struct { N* h; } S;
N* func_08B20504(s32 n);
S* func_08A9D240(S* p) { N* n; p->h = 0; n = func_08B20504(0xc); n->a = n; n->b = n; p->h = n; return p; }
