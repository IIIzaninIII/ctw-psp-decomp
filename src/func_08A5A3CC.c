#include "globals.h"
typedef struct { s32 a; u8 p[0xC]; s32 b; u8 q[0xC]; } E;
typedef struct { u8 pad[0x2C]; s32 i; u8 p1[4]; s32 base; u8 p2[8]; s32 x; u8 p3[0xC]; s32 n; u8 p4[0x28]; E* e; } S;
void func_08A5A3CC(S* s, u32 k) { s32 t = s->base + 1; s32 v = t + k; s->e[s->i].a = v; s->e[s->i].b = 1; s->x = v; s->n = s->i + 1; }
