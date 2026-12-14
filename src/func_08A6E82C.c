#include "globals.h"
typedef struct { u8 p[4]; s16 v; } Q;
typedef struct { u8 p[4]; s16 v; u8 q[6]; u16 w; u8 r[2]; Q* q2; } P;
typedef struct { u8 p[0x15]; u8 k; u8 q[0x48 - 0x16]; P* pp; } S;
u16 func_08A6E82C(S* s) {
    u8 k = s->k;
    if (k == 1) return s->pp->w;
    if (k == 2) return s->pp->v & 0x3FFF;
    if (k == 3) return s->pp->q2->v & 0x3FFF;
    return 0;
}
