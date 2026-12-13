#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x58]; u8 f; } S;
s32 func_088B04DC(S* p) { return D_08C0D160[p->f]; }
