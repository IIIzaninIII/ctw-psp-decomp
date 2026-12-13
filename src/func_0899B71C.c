#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; } S;
void func_0899B71C(S* p, u8 v) { p->f = (p->f & ~0x20000) | ((v & 1) << 17); }
