#include "types.h"

typedef struct { u8 pad[0x20]; u8 sub[0x5104]; u32 v; } S;
u32 func_0896A474(void* p);
void func_089ECBD8(S* p);
void func_089EFA4C(S* p) { if (func_0896A474(p->sub) - p->v >= 10000) { func_089ECBD8(p); } }
