#include "types.h"

typedef struct { s16 x, y; } P;
typedef struct { s32 a, b; } Q;
typedef struct { u8 pad[8]; P p; P q; Q r; s32 s; } S;
void func_0893CB30(S* p, s32 k, s32 a);
S* func_0893CDB8(S* p, s32 a, P* b, P* c, Q* d, s32 e) { func_0893CB30(p, 8, a); p->p.x = b->x; p->p.y = b->y; p->q.x = c->x; p->q.y = c->y; p->r.a = d->a; p->r.b = d->b; p->s = e; return p; }
