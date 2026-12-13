#include "types.h"

typedef struct { u8 pad[0x94]; s32 v; } S;
s32 func_089280EC(S* p);
s32 func_0892815C(S* p) { s32 r = func_089280EC(p); return p->v - r; }
