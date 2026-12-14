#include "globals.h"
typedef struct { u8 p[0x1E0]; u32 f; } S;
s32 func_088A9038(S* s, s32 a, s32 b, u8* out) { s32 v = D_08B544C8[a * 12 + b * 4 + ((s->f & 0xE00) >> 9)]; if (v == 0) return 0; *out = v == 2; return 1; }
