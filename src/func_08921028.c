#include "types.h"

typedef struct { u8 pad[0x28]; s32 a; u8 pad2[8]; s32 b; } S;
void func_08921028(S* p, s32 v) { p->a = v; if (v == 10) { p->b = 0; } }
