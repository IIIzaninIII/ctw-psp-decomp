#include "types.h"

typedef struct { u8 pad[0x238]; u8 a; u8 b; } S;
s32 func_0899B6EC(S* p) { s32 one = 1; if (p->a == one && p->b != one) { return 1; } return 0; }
