#include "types.h"

typedef struct { s32 a; s32 b; s32 c; } V;
typedef struct { u8 pad[0xc]; V v; s32 d; } S;
void func_089DCA54(S* p, V* v, s32* d) { p->v.a = v->a; p->v.b = v->b; p->v.c = v->c; p->d = *d; }
