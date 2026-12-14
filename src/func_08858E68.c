#include "globals.h"
typedef struct { u8 pad[0xA]; u16 x; u16 y; u8 p1[0x5A - 0xE]; s16 a0; s16 a1; u8 p2[8]; s16 b0; s16 b1; u8 p3[8]; s16 c0; s16 c1; u8 p4[8]; s16 d0; s16 d1; } S;
void func_08858E68(S* s, s32 x, s32 w) { s32 h; s32 v; s32 xx; s->a0 = x; h = 0x110 - w; s->a1 = h; s->b0 = x; v = -s->y - w + 0x110; s->b1 = v; xx = x + s->x; s->c0 = xx; s->c1 = h; s->d0 = xx; s->d1 = v; }
