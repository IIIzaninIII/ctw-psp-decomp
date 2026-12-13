#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x1050]; s32 f; } S;
u8 func_08965BF4(S* p, s32 i) { return D_08B43B9C[p->f * 5 + i]; }
