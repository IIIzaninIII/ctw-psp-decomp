#include "types.h"

typedef struct { u8 pad[0x10]; u32 a; u32 b; } S;
u8 func_08938EE4(S* p, u32 v) { s32 r = 0; if (v >= p->a && v < p->b) { r = 1; } return r; }
