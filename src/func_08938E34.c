#include "types.h"

typedef struct { u8 pad[0x10]; s32 a, b, c; } S;
s32 func_08938E34(S* p) { return p->b - p->a - p->c; }
