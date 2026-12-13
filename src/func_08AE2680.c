#include "types.h"

typedef struct { u8 pad[0xc0]; u8 f; } S;
s32 func_08AE2680(S* p, u8 b) { return (p->f & (1 << b)) != 0; }
