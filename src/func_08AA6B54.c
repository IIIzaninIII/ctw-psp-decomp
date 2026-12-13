#include "types.h"

typedef struct { u8 pad[0x390]; s32 f; } S;
void func_08AA6B54(S* p, s32 b) { p->f |= (1 << b) & 0x1f; }
