#include "types.h"

typedef struct { s32 x; u32 f; } S;
s32 func_0884A7F0(S* p, s32 b) { return (p->f & (1 << b)) != 0; }
