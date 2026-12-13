#include "types.h"

typedef struct { s32 a, b, c; } V;
typedef struct { s32 x; V v; s32 y; } S;
void func_088258EC(S* p, s32 x, V* v, s32 y) { p->x = x; p->v.a = v->a; p->v.b = v->b; p->v.c = v->c; p->y = y; }
