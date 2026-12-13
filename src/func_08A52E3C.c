#include "types.h"

typedef struct { u8 pad[0xa8]; u8 m; u8 pad2[0xb]; s16 v; } S;
u32 func_08A52E3C(S* p) { u32 r = (u32)(p->v + 0x4f) / 0x9e; if (p->m < r) { r = p->m; } return r; }
