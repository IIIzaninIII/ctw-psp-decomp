#include "types.h"

typedef struct { u8 pad[0x30]; s32 a[6]; s32 b[1]; } S;
void func_0891F3C8(S* p, s32 i, s32 x, s32 y) { p->a[i] = x; p->b[i] = y; if (y == 0) { p->a[i] = 0; } }
