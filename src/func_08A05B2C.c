#include "types.h"

typedef struct { s32 a; s32 b; } S;
void func_08A074B0(s32 a, s32 b);
void func_08A05B2C(S* p, s32 a, s32 b) { p->b = 0; func_08A074B0(a, b); }
