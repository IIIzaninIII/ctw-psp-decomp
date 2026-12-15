#include "globals.h"
typedef struct { u8 p[0x60C]; s32 v; u8 q[0xC]; s16 t; u8 r[0x12]; s8 f; u8 g : 1; } S;
static __inline u8 lt(s32 a, s32 b) { return a < b; }
void func_08ACCA58(S* s, s32* pv, u8 on) {
    s32 v = *pv;
    s32 lim = 0x1000;
    s->v = v;
    if (lt(lim, v)) {
        s->g = on;
        s->f |= 0x40;
        s->t = 0x1F4;
    }
}
