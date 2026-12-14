#include "globals.h"
typedef struct { u8 p[0x40]; s32 a; s32 b; u8 q[4]; s8 f; } S;
void func_08840228(S* s, s32* x, s32* y) { switch (s->f & 3) { case 0: case 2: *x = s->a; *y = s->a; break; case 1: case 3: *x = s->a; *y = s->b; break; } }
