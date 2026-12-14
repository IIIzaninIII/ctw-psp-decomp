#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { W a; W b; } P;
typedef struct { u8 p0[0x158]; P t[0x65]; u8 p1[0x480 - 0x158 - 0x65 * 8]; s32 x; s32 a; s32 b; u8 p2[0x49E - 0x48C]; u8 on; } S;
void* func_08A96C4C(S* s, s32 i) { if (s->on) { W w; w = s->t[i].a; s->a = w.v; w = s->t[i].b; s->b = w.v; return &s->x; } return (u8*)s + i * 0x10 + 0x18; }
