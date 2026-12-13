#include "types.h"

typedef struct { u8 pad[0xa8]; u8 n; } S;
u32 func_08A51200(S* p);
u32 func_08A50B9C(S* p) { u32 v = func_08A51200(p) + 2; if (v >= p->n) { v -= p->n; } return v; }
