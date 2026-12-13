#include "types.h"

typedef struct { u8 pad[5]; u8 b; u8 pad2[0xe]; s32 f; } S;
s32 func_08A97974(S* p) { s32 r = 0; if (p->b && p->f == 1) { r = 1; } return r; }
