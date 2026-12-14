#include "globals.h"
typedef struct { s32 a; s8* b; s32 c, d, e, f, g, h, i; } S;
s32 func_088D921C(s32 a, S* s, s8* b, s32 c) { if (a == 0) return 0; if (s == 0) return 0; if (b == 0) return 0; if (c <= 0) return 0; s->a = a; s->b = b; s->c = c; s->d = 0; s->e = 0; s->f = 0; s->g = 1; s->h = 1; s->i = 0; *b = 0; return 1; }
