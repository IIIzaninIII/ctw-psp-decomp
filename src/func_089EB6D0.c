#include "types.h"

typedef struct { void* d; s32 n; } S;
void func_089EBC1C(S* p);
void* func_08938314(s32 n);
void func_08B10D94(void* d, void* s, s32 n);
S* func_089EB6D0(S* p, S* q) { func_089EBC1C(p); p->n = q->n; p->d = func_08938314(q->n); func_08B10D94(p->d, q->d, p->n); return p; }
