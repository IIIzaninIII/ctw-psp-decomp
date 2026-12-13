#include "types.h"

typedef struct { u8 pad[0xb4]; s16 f; } S;
s32 func_089DF890(S* p) { return p->f < 0x12a; }
