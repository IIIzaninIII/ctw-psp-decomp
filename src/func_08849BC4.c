#include "types.h"

typedef struct { u8 pad[0x85]; u8 f; } S;
s32 func_08849BC4(S* p, s32 b) { return (p->f & (1 << b)) != 0; }
