#include "globals.h"

typedef struct { s32 a, b, c; } V;
typedef struct { u8 pad[4]; void* vt; V v; s32 s; s16 h; u8 x, y; } S;
void func_08AA3E9C(S* p);
S* func_089C5004(S* p, s32 z, s32 s, V* v, s16 h, u8 x, u8 y) { func_08AA3E9C(p); p->vt = D_08B80ACC; p->v.a = v->a; p->v.b = v->b; p->v.c = v->c; p->s = s; p->h = h; p->x = x; p->y = y; return p; }
