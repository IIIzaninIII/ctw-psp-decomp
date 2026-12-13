#include "types.h"

typedef struct { u8 pad[0x1e4]; u8 f; } S;
s32 func_088A0928(S* p) { if (p->f == 0x34) { return 0; } return 1; }
