#include "globals.h"

typedef struct { s32 f0; s32 f4; } S;
s32 func_0890189C(void*);
s32 func_088EE2CC(S* p) { s32 r3; func_0890189C(p->f0); p->f0 = 0; r3 = func_0890189C(p->f4); p->f4 = 0; return r3; }
