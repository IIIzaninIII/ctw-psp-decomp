#include "types.h"

typedef struct { s32 a[10]; s32 n; } S;
void func_088A1F84(S* p, s32 v) { s32 n = p->n; p->a[n] = v; p->n = n + 1; }
