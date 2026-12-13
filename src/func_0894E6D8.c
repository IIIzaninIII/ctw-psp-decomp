#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x3bc]; s32 t; } S;
s32 func_0894E6D8(S* p) { if (p->t == -1) { return 0; } return D_08BC812C - p->t; }
