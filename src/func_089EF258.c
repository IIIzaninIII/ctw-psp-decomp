#include "types.h"

typedef struct { u8 pad[0x18]; s32 f; } S;
void func_089EF258(S* p, s32 v) { if (v != p->f) { p->f = v; } }
