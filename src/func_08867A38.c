#include "types.h"

typedef struct { u8 pad[0x20]; s32* q; } S;
s32 func_08867A38(S* p, s32 v) { if (*p->q == v) { return 1; } return 0; }
