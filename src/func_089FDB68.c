#include "types.h"

typedef struct { u8 pad[0x30]; s32 b; u8 pad2[4]; s32 a; } S;
void func_089FDB68(S* p, s32 v) { if (v == 0) { return; } p->a = 1; p->b = v; }
