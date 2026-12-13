#include "globals.h"

typedef struct { u8 pad[0x28]; s32 a; s32 b; } S;
void func_089384DC(S* p);
S* func_0881BC64(S* p) { func_089384DC(p); p->a = 0; p->b = 0; D_08BC8130 = 200; return p; }
