#include "types.h"

typedef struct { u8 pad[9]; u8 a; u8 b; } S;
S* func_08A86DD0(S* p) { p->a = 0; p->b = 1; return p; }
