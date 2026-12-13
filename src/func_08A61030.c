#include "types.h"

typedef struct { void* q; u8 v; } S;
void func_08A61584(void* q, u8 v);
void func_08A61030(S* p, u8 v) { if (p->q != 0) { func_08A61584(p->q, v); } p->v = v; }
