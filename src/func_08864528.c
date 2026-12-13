#include "types.h"

typedef struct { u8 pad[0x4ec]; u8 v; } S;
void func_089B4854(S* p, s16 a, s16 b, s16 c);
void func_08864528(S* p, s16 a, s16 b, s16 c) { func_089B4854(p, a, b, c); p->v = 1; }
