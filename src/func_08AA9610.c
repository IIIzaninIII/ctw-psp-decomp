#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x38c]; u32 m; } S;
s32 func_08AA9610(S* p) { if (D_08BF4940.f_6D == 0 && (p->m & 0x1000) && (p->m & 0x6000)) { return 1; } return 0; }
