#include "types.h"

typedef struct { u8 pad[4]; s16 v; } S;
void func_08969FAC(S* p, s32 a);
S* func_08B22378(S* p) { func_08969FAC(p, 11); p->v = 0x20; return p; }
