#include "types.h"

typedef struct { s32 a; u8 pad[0x3c]; u32 f; } S;
u8 func_08A761D8(S* p) { s32 r = 0; if (p->a != 2 && (p->f & 0x40)) { r = 1; } return r; }
