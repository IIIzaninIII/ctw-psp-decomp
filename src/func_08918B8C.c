#include "types.h"

typedef struct { u8 pad[0x38]; s32 f; } U;
typedef struct { s32 x; U* u; } Q;
typedef struct { u8 pad[0x12]; s8 c; } S;
s32 func_08918B8C(S* p, Q* q) { return p->c - (q->u->f >> 12); }
