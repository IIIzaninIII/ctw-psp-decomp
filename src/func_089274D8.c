#include "types.h"

typedef struct { u8 pad[0x118]; s32 v; } S;
s32 func_08927C48(S* p);
s32 func_089274D8(S* p) { if (p->v == 0) { return -1; } return func_08927C48(p); }
