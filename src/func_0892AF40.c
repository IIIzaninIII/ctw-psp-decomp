#include "globals.h"

typedef struct { u8 pad[0xa0]; void* vt; u8 pad2[0x60]; s32 a, b, c; } S;
void func_0892AC00(S* p, s32 a);
S* func_0892AF40(S* p) { func_0892AC00(p, 0x2c); p->vt = D_08B766C4; p->a = 0; p->b = 0; p->c = 0; return p; }
