#include "types.h"

typedef struct { u8 pad[0x10]; u8 a, b, c, d, e, f; } S;
void func_0881B0C4(S* p, S* q) { u8 c; p->a = q->a; p->b = q->b; c = q->c; p->d = 1; p->c = c; p->e = q->e; p->f = q->f; }
