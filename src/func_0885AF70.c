#include "types.h"

typedef struct { u8 pad[0x1c]; u8 a; u8 pad2[0x45c - 0x1d]; u8 b; } S;
void* func_0885AF70(S* p, s32 b) { if (!b) { return &p->a; } return &p->b; }
