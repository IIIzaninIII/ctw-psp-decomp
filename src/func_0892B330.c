#include "types.h"

typedef struct { u8 pad[0xfc]; u32 v; u8 f; } S;
void func_0892ADAC(S* p);
void func_0892B330(S* p) { func_0892ADAC(p); if (p->v > 40) { p->f = 1; } }
