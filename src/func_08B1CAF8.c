#include "types.h"

typedef struct { u8 pad[0x39e]; u8 f; } S;
s32 func_08B1CAF8(S* p) { return p->f == 1; }
