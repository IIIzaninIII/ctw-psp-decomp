#include "types.h"

typedef struct { u8 pad[0x61]; u8 f; } Q;
typedef struct { u8 pad[0x224]; u32 m; } S;
void func_0899E010(S* p, Q* q) { if (q->f) { p->m |= 8; } else { p->m &= ~8; } }
