#include "types.h"

typedef struct { u8 pad[8]; u8 a; u8 pad2[3]; s16 b, c; s32 d, e, f, g, h; u8 pad3[4]; s32 i; } S;
void func_08A58E94(S* p) { p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->h = 0; p->f = 1; p->g = 1; p->a = 0; p->i = -1; }
