#include "types.h"

typedef struct { u8 pad[0xb8]; s32* a; } S;
s32 func_08927CA0(S* p, s32 i) { return p->a[i]; }
