#include "globals.h"
typedef struct { u8 p[0xA4]; s32* a; u8 n; u8 cap; } S;
void func_0888B2AC(S* s, s32 v) { { u8 i; for (i = 0; i < s->cap; i++) { if (s->a[i] == 0) { s->a[i] = v; s->n++; return; } } } }
