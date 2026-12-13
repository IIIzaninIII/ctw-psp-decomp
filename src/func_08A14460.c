#include "globals.h"

typedef struct { u8 pad[0x5c]; s32 v; } S;
void func_088E117C(void* m, s32 a, s32 b);
void func_08A14460(S* p) { if (p->v != 0) { func_088E117C(D_08C10978, p->v, 0); } p->v = 0; }
