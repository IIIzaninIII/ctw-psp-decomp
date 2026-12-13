#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s16 a; u8 b; u8 pad2; s32 c; s32 d; s32 e; u8 f; } S;
void func_088185A0(S* p, s32 a);
S* func_0891CEBC(S* p, s32 e) { func_088185A0(p, 0x1000041b); p->vt = D_08B759D0; p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = e; p->f = 0; return p; }
