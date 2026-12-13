#include "types.h"

typedef struct { u8 a; u8 pad[0x5b]; u8 b; } S;
S* func_08921B9C(S* p, s32 v) { p->a = 0; p->b = v; return p; }
