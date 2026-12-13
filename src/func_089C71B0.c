#include "types.h"

typedef struct { u8 pad[0xeb4]; s32 v; } S;
void func_089C71B0(S* p, s32 d) { p->v -= d; if (p->v > 99999999) { p->v = 99999999; } if (p->v < 0) { p->v = 0; } }
