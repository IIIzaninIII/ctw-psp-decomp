#include "types.h"

typedef struct { u8 pad[8]; s32 c, a, b; u8 e, l, g; u8 x; s32 h, i; u8 f; u8 y[3]; s32 d; } S;
void func_088BCAB8(S* p) { p->e = 0; p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->f = 0; p->g = 0xff; p->h = -1; p->i = -1; p->l = 0; }
