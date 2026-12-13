#include "types.h"

typedef struct { u16* q; u16 a; } S;
void func_08B10D94(void* d, void* s, u16 n);
S* func_0897391C(S* p, S* s) { func_08B10D94(p->q, s->q, *s->q); p->a = s->a; return p; }
