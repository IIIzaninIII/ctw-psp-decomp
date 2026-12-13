#include "globals.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[4]; void* vt; s32 s; V v; s16 h; s32 x, y; } S;
void func_08AA3E9C(S* p);
S* func_08AB7EA4(S* p, s32 z, V* v, s16* h, s32 s, s32 x, s32 y) { func_08AA3E9C(p); p->vt = D_08B865AC; p->s = s; p->v.a = v->a; p->v.b = v->b; p->v.c = v->c; p->h = *h; p->x = x; p->y = y; return p; }
