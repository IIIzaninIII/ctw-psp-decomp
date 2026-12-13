#include "types.h"

typedef struct { u8 pad[0xa0]; s16 v; } S;
u16 func_089E8A8C(u32 max);
void func_0889AAF4(S* p) { p->v = func_089E8A8C(900) + 1200; }
