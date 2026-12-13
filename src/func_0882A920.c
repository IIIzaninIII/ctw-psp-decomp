#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; } S;
void func_088185A0(S* p, s32 a);
void func_0882A980(S* p, s32 a, s32 b);
S* func_0882A920(S* p, s32 a, s32 b, s32 x) { func_088185A0(p, x); p->vt = D_08B6BDC0; func_0882A980(p, a, b); return p; }
