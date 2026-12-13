#include "types.h"

typedef struct { s32 a, b, c; } S;
S* func_08B19A58(S* p, S* q) { p->a = q->a; p->b = q->b; p->c = q->c; return p; }
