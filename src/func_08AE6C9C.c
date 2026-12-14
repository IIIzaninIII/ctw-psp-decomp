#include "globals.h"
typedef struct { u8 pad[6]; s16 a[8]; s16 n; } S;
void func_08AE6C9C(S* s, s32 v) { s16 n = s->n; s->a[n] = v; s->n = n + 1; if (s->n >= 8) s->n = 2; }
