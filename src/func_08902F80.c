#include "globals.h"
typedef struct { u32 h[5]; s32 a; s32 b; s16 c; u8 p[0x60 - 0x1E]; s32 d; s32 e; } S;
s32 func_08902F80(S* s) { if (s == 0) return 1; s->a = 0; s->b = 0; s->c = 0; s->h[0] = 0x67452301; s->h[1] = 0xEFCDAB89; s->h[2] = 0x98BADCFE; s->h[3] = 0x10325476; s->h[4] = 0xC3D2E1F0; s->d = 0; s->e = 0; return 0; }
