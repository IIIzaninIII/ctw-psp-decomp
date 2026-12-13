#include "globals.h"

typedef struct { void* vt; s32 v; } S;
void func_08A9B198(S* p);
static inline void init(S* p, void* vt, s32 v) { p->vt = vt; p->v = v; }
S* func_08A9B714(S* p) { func_08A9B198(p); init(p, D_08B85A74, 1); return p; }
