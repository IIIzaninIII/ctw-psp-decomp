#include "types.h"

typedef struct { u8 pad[8]; s32 f; } S;
s32 func_0890414C(S* a, S* b) { if (a->f != b->f) { return 1; } return 0; }
