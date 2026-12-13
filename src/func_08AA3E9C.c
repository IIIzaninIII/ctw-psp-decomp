#include "types.h"
#include "globals.h"

typedef struct { s32 a; void* vt; } S;
S* func_08AA3E9C(S* p, s32* q) { p->vt = D_08B85FA4; p->a = *q; return p; }
