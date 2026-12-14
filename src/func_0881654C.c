#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { s32 a; W b; s32 c; u8 p[4]; s16 t; u8 q[4]; s16 m : 6; s16 u : 3; s16 h : 1; s16 k : 1; s16 z : 4; } S;
void func_0881654C(S* s, W* x, s32* y) { W* pb = &s->b; s32 c; s->z = 0xF; *pb = *x; s->a = pb->v; c = (s->c = *y); s->h = 0; s->m = 3; s->t = 0; }
