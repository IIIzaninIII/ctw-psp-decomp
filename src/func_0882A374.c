#include "types.h"

typedef struct { s32 x, y, z; } V;
typedef struct { s32 a; s32 c; s32 g; s32 b; V v; s32 f; } S;
void func_0882A374(S* p, s32 a, s32 b, s32 c, V* v, s32 f, s32 g) { p->a = a; p->c = c; p->b = b; p->v.x = v->x; p->v.y = v->y; p->v.z = v->z; p->f = f; p->g = g; }
