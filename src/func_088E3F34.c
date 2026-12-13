#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s32 a; u8 b, c; s16 d, e; u8 f; s16 g; } S;
void func_088185A0(S* p, s32 a);
S* func_088E3F34(S* p, s32 a, s32 x) { func_088185A0(p, x); p->vt = D_08B74E28; p->a = a; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->f = 0; p->g = 0; return p; }
