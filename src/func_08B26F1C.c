#include "types.h"

typedef struct { void* d; s32 n; s32 a; } S;
void* func_08938314(s32 n);
S* func_08B26F1C(S* p, s32 n) { void* d = 0; if (n != 0) d = func_08938314(n << 2); p->d = d; p->n = n; p->a = 0; return p; }
