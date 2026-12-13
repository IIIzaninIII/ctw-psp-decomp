#include "types.h"

typedef struct { u8 pad[0x14]; s32 n; u8 pad2[0xd]; u8 f; } S;
void func_089447F8(S* p, s32 v) { if (p->f != v) { p->n--; } p->f = v; }
