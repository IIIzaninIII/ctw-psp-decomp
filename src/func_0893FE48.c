#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { u32 n; W a[3]; } S;
void func_0893FE48(S* s, s32 v) { if (s->n < 3) { W w; w.v = v; s->a[s->n] = w; s->n++; } }
