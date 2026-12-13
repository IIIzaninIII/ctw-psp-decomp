#include "types.h"

typedef struct { u8 pad[0x85]; u8 f; } S;
s32 func_08AB89E4(S* p) { if (p->f) { return 1; } return 0; }
