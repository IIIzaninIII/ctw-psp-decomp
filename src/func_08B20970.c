#include "types.h"

typedef struct { s16 a, b, c, d; } S;
S* func_08B20970(S* p) { p->b |= 3; p->a = 0; p->d |= 3; p->c = 0; return p; }
