#include "types.h"

typedef struct { u8 pad[0x446c]; u8 v; } S;
void func_089F34D8(S* p, u32 v) { if (p->v == v) { return; } if (v >= 0x100) { v = 0xff; } p->v = v; }
