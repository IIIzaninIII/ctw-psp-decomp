#include "globals.h"
typedef struct { u8 p[0x20]; s8 v; u8 q; u8 w; } S;
void func_08ACA87C(S* s, u8 up) { if (up) { s->v++; if (s->v == 0) s->v = 1; } else { s->v--; if (s->v == 0) s->v = -1; } s->w = 2; }
