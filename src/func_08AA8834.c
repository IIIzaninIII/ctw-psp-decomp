#include "types.h"

typedef struct { u8 pad[0x3d0]; s32* q; } S;
s32 func_08AA8834(S* p) { if (*p->q) { return 1; } return 0; }
