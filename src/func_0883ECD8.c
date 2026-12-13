#include "types.h"

typedef struct { u8 pad[0xa]; u8 b; u8 pad2[0x24]; u8 a; } S;
void func_0883ECD8(S* p, s32 v) { p->a = v; if (p->b == 0) { p->b = 1; } }
