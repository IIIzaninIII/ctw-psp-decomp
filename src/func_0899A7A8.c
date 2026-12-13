#include "types.h"

typedef struct { u8 pad[0x1d0]; s32* q; } S;
s32 func_0899A7A8(S* p) { if (*p->q) { return 1; } return 0; }
