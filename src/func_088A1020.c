#include "types.h"

typedef struct { u8 pad[0x1e0]; u32 f; } S;
void func_088A1020(S* p, u8 v) { p->f = (p->f & ~1) | (v & 1); }
