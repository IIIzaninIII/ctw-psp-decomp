#include "types.h"

typedef struct { u8 pad[0x180]; s32 w; u8 f; } S;
s32 func_08959E48(S* p) { if (p->f) { return 240 - p->w / 2; } return 175; }
