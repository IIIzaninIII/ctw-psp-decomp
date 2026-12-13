#include "types.h"

typedef struct { u8 pad[0x1b70]; s32 a; s32 x; s32 b; } S;
u8 func_08AE4488(S* p) { s32 r = 0; if (p->a != 0 || p->b != 0) { r = 1; } return r; }
