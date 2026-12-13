#include "types.h"

typedef struct { u8 pad[0x38c]; u32 f; } S;
s32 func_08AA9528(S* p, u8 v) { u32 f = p->f; s32 r = (f & 1) != v; p->f = (f & ~1) | (v & 1); return r; }
