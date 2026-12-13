#include "types.h"

typedef struct { u8 pad[8]; s32 v; u8 pad2[0xa]; u16 f:6; } S;
void func_08816E48(S* p, s32* o) { if (p->f & 1) { *o = p->v; return; } *o = 0; }
