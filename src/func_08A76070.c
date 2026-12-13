#include "types.h"

typedef struct { u8 pad[0x18]; u8 a; u8 b; } S;
void func_08A76070(S* p, u8 v) { p->a = v; if (v == 0) { p->b = 0; } }
