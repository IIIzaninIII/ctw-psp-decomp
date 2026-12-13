#include "types.h"

typedef struct { u8 pad[0xf14]; s16 f; } S;
void func_089C8854(S* p, u8 v) { p->f = (p->f & ~0x1000) | ((v & 1) << 12); }
