#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s16 a; s32 b, c, d; u8 e, f, g; } S;
void func_088185A0(S* p, s32 a);
S* func_08AA1CE0(S* p, s32 b, s32 c, s32 f, s32 d) { func_088185A0(p, 0x1000041b); p->vt = D_08B85DAC; p->a = 0; p->b = b; p->c = c; p->d = d; p->e = 0; p->f = f; p->g = 0; return p; }
