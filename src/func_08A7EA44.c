#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x8e0]; u8 b; u8 pad2[0x178]; u8 a; } S;
void func_08A7EA44(S* p, u8 v) { if (D_08C1F980.f_24 == 0) { v = 0; } p->a = v; p->b = v != 0; }
