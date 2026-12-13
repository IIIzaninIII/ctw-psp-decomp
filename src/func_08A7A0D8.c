#include "types.h"

typedef struct { u8 pad[0x8c]; s32* q; u8 pad2[0x39]; u8 n; } S;
s32 func_08A7A0D8(S* p) { if (p->n > 0 && *p->q == 0) { return 1; } return 0; }
