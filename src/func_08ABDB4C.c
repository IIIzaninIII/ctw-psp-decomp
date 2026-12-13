#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x18]; s32 f; } S;
s32 func_08ABDB4C(S* p) { return D_08BC812C - p->f; }
