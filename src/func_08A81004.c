#include "types.h"

typedef struct { u8 pad[0x1c]; s8 f; } S;
void func_08A81004(S* p, s32 d) { s32 v = p->f + d; if (v < 1) { v = 1; } if (v >= 102) { v = 101; } p->f = v; }
