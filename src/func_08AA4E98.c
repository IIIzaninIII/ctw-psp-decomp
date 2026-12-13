#include "types.h"

typedef struct { u8 pad[0x3e9]; u8 f; } S;
s32 func_08AA4E98(S* p) { return p->f > 0; }
