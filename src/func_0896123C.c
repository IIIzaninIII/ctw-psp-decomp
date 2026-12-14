#include "globals.h"
typedef struct { u8 id; u8 v; } P;
typedef struct { P p[2]; u8 f[5]; u8 a; u8 b; u8 c; } S;
void func_0896123C(S* s) { u8 one = 1; u8 i; u32 j; s->a = 0; s->b = one; s->c = one; for (i = 0; i < 2; i++) { s->p[i].id = i; s->p[i].v = 0; } for (j = 0; j < 5; j++) s->f[j] = one; }
