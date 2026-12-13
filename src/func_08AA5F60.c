#include "types.h"

typedef struct { u8 pad[0x3e1]; u8 f; } S;
u8 func_08AA5F60(S* p) { s32 r = 0; if (p->f < 40 && p->f > 0) { r = 1; } return r; }
