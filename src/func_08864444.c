#include "types.h"

typedef struct { u8 pad[0x4ec]; u8 v; } S;
void func_089B46CC(S* p, s16 a);
void func_08864444(S* p, s16 a) { func_089B46CC(p, a); p->v = 1; }
