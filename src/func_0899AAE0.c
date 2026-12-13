#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; } S;
void func_0899AAE0(S* p, u8 v) { p->f = (p->f & ~0x80000) | ((v != 0) << 19); }
