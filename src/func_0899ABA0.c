#include "types.h"

typedef struct { u8 pad[0x250]; u8 a; u8 b; } S;
void func_0899ABA0(S* p, s32 v) { p->a = v; if (p->a < p->b) { p->b = p->a; } }
