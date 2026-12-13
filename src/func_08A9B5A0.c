#include "globals.h"

typedef struct { void* vt; s32 b; } S;
void func_08A9B198(S* p);
S* func_08A9B5A0(S* p) { func_08A9B198(p); p->vt = D_08B85AD4; p->b = 0; return p; }
