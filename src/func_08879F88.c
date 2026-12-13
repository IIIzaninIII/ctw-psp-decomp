#include "types.h"
#include "globals.h"

typedef struct { s32* p; s32 v; void* vt; s32 d; } S;
S* func_08879F88(S* p, s32* q) { p->vt = D_08B36270; p->v = *q++; p->p = q; p->vt = D_08B6FA00; p->d = 0; return p; }
