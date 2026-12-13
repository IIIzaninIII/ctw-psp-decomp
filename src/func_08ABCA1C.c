#include "types.h"

typedef struct { u8 pad[9]; u8 a; u8 x; u8 b; } S;
s32 func_08ABCA1C(S* p) { if (p->a == 2) { return 1; } return p->b > 0; }
