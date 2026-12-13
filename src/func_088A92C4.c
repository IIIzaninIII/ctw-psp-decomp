#include "types.h"

typedef struct { u8 pad[0x1f6]; u8 a; u8 pad2[7]; u8 s; u8 b; } S;
void func_088A92C4(S* p, u8 v) { if (p->s == 3) { p->a = 100 - p->a; } p->s = 1; p->b = v; }
