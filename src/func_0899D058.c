#include "types.h"

typedef struct { u8 pad[0x27]; u8 n; } T;
typedef struct { u8 pad[0x1c0]; T* a; T* b; u8 p2[0x5c]; u32 f; } S;
s32 func_0899D058(S* p) { if (p->f & 0x400000) { return p->b->n < 31u; } return p->a->n < 31u; }
