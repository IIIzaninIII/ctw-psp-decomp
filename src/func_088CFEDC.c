#include "globals.h"

typedef struct { u8 pad[0x1c]; s32 v; } S;
void func_088E117C(void* m, s32 a, s32 b);
void func_088CFEDC(S* p) { if (p->v != 0) { func_088E117C(D_08C10978, p->v, 1); p->v = 0; } }
