#include "types.h"

typedef struct { s32 a; u8 pad[0x48]; s32 b, c; } S;
S* func_08B2C9C4(S* p) { p->a = -1; p->b = 0; p->c = 0; return p; }
