#include "globals.h"

typedef struct { u8 pad[0xa4]; s32 v; u8 f; } S;
void func_088E117C(void* m, s32 a, u8 b);
void func_08A70EC8(S* p) { if (p->v != 0) { func_088E117C(D_08C10978, p->v, p->f); p->v = 0; } }
