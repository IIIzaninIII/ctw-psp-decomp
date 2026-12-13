#include "types.h"

typedef struct { u8 pad[0x1c]; s32* q; } S;
s32 func_088AD04C(S* p, s32 v) { if (*p->q == v) { return 1; } return 0; }
