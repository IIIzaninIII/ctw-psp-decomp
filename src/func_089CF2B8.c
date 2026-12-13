#include "types.h"

typedef struct { u8 pad[0x41]; u8 f; } S;
s32 func_089CF2B8(S* p) { s32 r = 1; if (p->f < 10) { r = 0; } return r; }
