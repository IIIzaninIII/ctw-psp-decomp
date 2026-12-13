#include "types.h"

typedef struct { u8 pad[0x84]; u16 f; } S;
s32 func_08A638A0(S* p) { if (p->f > 0) { return 1; } return 0; }
