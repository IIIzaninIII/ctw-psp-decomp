#include "types.h"

typedef struct { void* d; s16 a; s16 n; } S;
void* func_08938314(s32 n);
S* func_08B329C0(S* p, s32 n) { void* d = 0; if (n != 0) d = func_08938314(n << 4); p->d = d; p->n = n; p->a = 0; return p; }
