#include "types.h"

typedef struct { u8 pad[0x2fd9]; u8 f; } S;
s32 func_08850598(S* p, s32 v) { if ((v == 0x1b || v == 0x1e1) && p->f == 0) { return 1; } return 0; }
