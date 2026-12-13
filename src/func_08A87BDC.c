#include "types.h"

typedef struct { u8 pad[4]; s16 f; } S;
void func_08A87BDC(S* p, s32 v) { p->f = (p->f & ~0xc000) | v; }
