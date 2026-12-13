#include "types.h"

typedef struct { s32 n; s32 pad; s32 stride; u8 pad2[8]; u8* data; } S;
u8* func_08896974(S* p, s32 i) { if (i < 0 || i >= p->n) { return 0; } return p->data + p->stride * i; }
