#include "types.h"

typedef struct { u8 a:7; u8 b:1; } S;
S* func_08B33AD8(S* p) { p->a = 0; p->b = 0; return p; }
