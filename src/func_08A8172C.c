#include "types.h"

typedef struct { u8 pad[0x14]; s8 f; } S;
void func_08A8172C(S* p, u8 v) { p->f = (p->f & ~0x80) | ((v & 1) << 7); }
