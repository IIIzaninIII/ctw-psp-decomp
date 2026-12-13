#include "types.h"

typedef struct { u8 pad[0x10]; s16* e; } S;
s16* func_08AB6D3C(S* p, s32 i) { return p->e + (i << 4); }
