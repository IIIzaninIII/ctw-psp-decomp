#include "types.h"

typedef struct { u8 pad[9]; u8 f; } S;
void func_0880F7C4(S* p, u8 hi, s32 b) { u8 m = 1 << b; if (hi) { m = m << 4; } p->f &= ~m; }
