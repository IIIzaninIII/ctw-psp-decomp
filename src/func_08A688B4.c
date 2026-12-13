#include "types.h"

typedef struct { u8 pad[0x44]; s32 a; u8 p2[0x1b]; s8 b; s8 c; } S;
void func_08A688B4(S* p) { s32 a = p->a; s8 b = p->b; s8 c = p->c; if (a > 0) { p->a = a - 1; } if (b > 0) { p->b = b - 1; } if (c > 0) { p->c = c - 1; } }
