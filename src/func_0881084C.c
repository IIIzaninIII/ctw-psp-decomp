#include "globals.h"
typedef struct { u8 p[0x84]; s32 v; } C;
typedef struct { C* c; s32 x; } E;
typedef struct { s16 a; s16 b; } S;
s32 func_0881084C(S* s) {
    s32 k = (u32)(s->b & 0xFFFC) >> 2;
    E (*t)[100] = *(E(**)[100])D_08C09CC0;
    s32 r = k % 140;
    s32 q = k / 140;
    return t[r][q].c->v;
}
