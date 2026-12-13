#include "types.h"

typedef struct { u8 pad[0x88]; s16 v; } S;
s32 func_08A630C4(S* p);
s16 func_0887ABDC(s32 a);
void func_08A63F00(S* p) { p->v = func_0887ABDC(func_08A630C4(p)); }
