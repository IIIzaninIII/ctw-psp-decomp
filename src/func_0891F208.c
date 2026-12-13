#include "types.h"

typedef struct { u8 pad[0x60]; u8 a; u8 b; u8 pad2[6]; u8 c; } S;
void func_0891F244(S* p);
S* func_0891F208(S* p) { p->a = 1; p->b = 0; p->c = 0; func_0891F244(p); return p; }
