#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; } S;
void func_0899A3F8(S* p, u8 v) { p->f = (p->f & ~0x40000) | ((v != 0) << 18); }
