#include "types.h"

typedef struct { void* q; s32 v; } S;
void func_088920D0(void* q);
s32 func_0889205C(void* q);
void func_089F5920(S* p) { if (p->q != 0) { func_088920D0(p->q); p->v = func_0889205C(p->q); } }
