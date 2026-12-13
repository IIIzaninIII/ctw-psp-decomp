#include "types.h"

typedef struct { u8 pad[8]; s32 v; u8 pad2[0xa]; s16 f; } S;
void func_08816908(S* p) { u16 t; p->f |= 0x7800; t = p->f; t &= ~1; p->f = t; p->v = 0; }
