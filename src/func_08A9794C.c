#include "types.h"

typedef struct { u8 pad[5]; u8 a; u8 pad2[0xe]; s32 b; } S;
s32 func_08A9794C(S* p) { s32 r = p->a != 0; if (p->b == 2) { return r; } return 0; }
