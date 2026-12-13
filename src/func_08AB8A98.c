#include "types.h"

typedef struct { u8 pad[0x28]; u8 v; } S;
void func_089384DC(S* p);
S* func_08AB8A98(S* p) { func_089384DC(p); p->v = 0; return p; }
