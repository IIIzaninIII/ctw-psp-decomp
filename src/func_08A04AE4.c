#include "types.h"

typedef struct { s32 a; s32 b; } V;
typedef struct { u8 pad[8]; void* q; } T;
typedef struct { u8 pad[8]; T* t; V* v; } S;
void func_08A0468C(void* q, s32 a, s32 b);
void func_08A04AE4(S* p) { T* t = p->t; V* v = p->v; if (v != 0) { func_08A0468C(t->q, v->a, v->b); } }
