#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s32 a; s32 b; u8 c, d, e, f; } S;
void func_088185A0(S* p, s32 a);
static inline void in(S* p, u8 f) { p->c = 0; p->d = 0; p->e = 0; p->f = f; }
S* func_0883DCBC(S* p, s32 a) { func_088185A0(p, 0x41b); p->vt = D_08B6C1F8; p->a = a; p->b = 0; in(p, 1); return p; }
