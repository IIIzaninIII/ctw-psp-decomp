#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x14]; s32 f; } S;
s32 func_08ABD4C8(S* p) { return (u32)(D_08BC812C - p->f) < 5; }
