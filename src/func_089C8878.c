#include "types.h"

typedef struct { u8 pad[0xf14]; s16 f; } S;
void func_089C8878(S* p, u8 v) { p->f = (p->f & ~0x2000) | ((v & 1) << 13); p->f &= ~0x4000; }
