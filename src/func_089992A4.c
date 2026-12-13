#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; } S;
void func_089992A4(S* p, u8 v) { p->f = (p->f & ~0x40000000) | ((v & 1) << 30); }
