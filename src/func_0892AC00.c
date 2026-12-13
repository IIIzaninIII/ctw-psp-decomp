#include "globals.h"

typedef struct { u8 pad[0xa0]; void* vt; u8 pad2[0x54]; s32 a; s32 b; u8 c; u8 d; } S;
void func_08990CD0(S* p, u8 a, s32 b);
S* func_0892AC00(S* p, u8 a) { func_08990CD0(p, a, 0x40); p->vt = D_08B76434; p->a = 0; p->b = 0; p->c = 0; p->d = 0; return p; }
