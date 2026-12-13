#include "globals.h"

typedef struct { u8 pad[0xc]; s32 v; } S;
s32 func_08906600(S* p, void* s);
s32 func_0890596C(S* p) { if (func_08906600(p, D_08B42724) == 0) { return 0; } p->v = 1; return 1; }
