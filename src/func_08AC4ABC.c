#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x142]; s8 f; } S;
s32 func_08AC4ABC(S* p) { return D_08B66C80[p->f]; }
