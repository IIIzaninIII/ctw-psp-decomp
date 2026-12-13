#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s32 v; } S;
void func_088185A0(S* p, s32 a);
S* func_08A70F34(S* p, s32 v, s32 a) { func_088185A0(p, a); p->vt = D_08B83BC4; p->v = v; return p; }
