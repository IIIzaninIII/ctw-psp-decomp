#include "globals.h"

typedef struct { s32 a; s32 v; } S;
void func_08A6E890(s32 q, u8 a);
void func_088E117C(void* m, s32 a, s32 b);
void func_08A5A5B4(S* p) { if (p->v != 0) { func_08A6E890(p->v, 0); func_088E117C(D_08C10978, p->v, 0); p->v = 0; } }
