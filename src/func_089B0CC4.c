#include "types.h"

typedef struct { u8 pad[0xd]; u8 a; } S;
s32 func_089B0CC4(S* p) { s32 one = 1; if (p->a == one) { return 1; } return 0; }
