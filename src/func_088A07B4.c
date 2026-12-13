#include "types.h"

typedef struct { u8 pad[0x1e0]; u32 f; u8 pad2[0xa]; s16 g; } S;
void func_088A07B4(S* p, s32 v) { if (((p->f & 0xfc0000) >> 18) == 0x3f) { p->g = v; } }
