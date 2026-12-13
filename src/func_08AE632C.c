#include "globals.h"

typedef struct { u8 pad[4]; void* vt; s32 a, b, c, d, e, f; } S;
void func_08AA3E9C(S* p);
S* func_08AE632C(S* p, s32 z, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) { func_08AA3E9C(p); p->vt = D_08B8738C; p->a = a; p->b = b; p->c = c; p->d = d; p->e = e; p->f = f; return p; }
