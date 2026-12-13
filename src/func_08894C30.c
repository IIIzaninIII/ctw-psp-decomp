#include "types.h"

typedef struct { u8 pad[0x28]; s32* q; } S;
s32 func_08894C30(S* p) { if (*p->q) { return 1; } return 0; }
