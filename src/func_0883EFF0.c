#include "types.h"

typedef struct { u8 pad[0x2e]; s8 f; } S;
void func_0883EFF0(S* p, u8 v) { p->f = (p->f & ~2) | ((v & 1) << 1); }
