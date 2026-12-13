#include "types.h"

typedef struct { s16 a, b, c; } S;
S* func_08B1CA70(S* p, S* q) { p->a = q->a; p->b = q->b; p->c = q->c; return p; }
