#include "types.h"

typedef struct { u8 pad[0x1c]; u8 a; u8 b; } S;
s32 func_08AB6D6C(S* p) { return p->a + p->b; }
