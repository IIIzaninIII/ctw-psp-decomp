#include "globals.h"
typedef struct { u8 p[0xA4]; s32* a; u8 n; u8 cap; } S;
s32 func_0889DFAC(S* s, s32 k) { u8 i; s32 c = 0; for (i = 0; i < s->cap; i++) { s32 v = s->a[i]; if (v != 0) { if (c == k) return v; c++; } } return 0; }
