#include "globals.h"

typedef struct { u8 pad[0xa0]; void* vt; } S;
void func_08990CD0(S* p, u8 a, u8 b);
S* func_08991B60(S* p, u8 a, u8 b) { func_08990CD0(p, a, b); p->vt = D_08B7D9A4; return p; }
