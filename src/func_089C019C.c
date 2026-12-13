#include "types.h"

typedef struct { u8 pad[0x7b]; u8 f; } S;
s32 func_089C019C(S* p, s32 v) { p->f = v; return 1; }
