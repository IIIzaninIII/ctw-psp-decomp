#include "globals.h"
typedef struct { s32* p[4]; s8 a; s8 b; } S;
s32 func_08A55188(S* s, s32 i) {
    s32 b = s->b & 0xF;
    u8 one = 1;
    s32 m = one << i;
    if (b & m) return 1;
    if (!(s->a & 0xF & m)) return 0;
    return *s->p[i] != 0;
}
