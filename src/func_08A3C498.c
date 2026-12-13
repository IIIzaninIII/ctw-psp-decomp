#include "types.h"

typedef struct { u8 pad[0x10]; s32 c; u8 pad2[4]; s16 d, e, f; u8 pad3[5]; u8 h; u8 g; u8 a; u8 pad4[2]; s32 i; } S;
void func_08A3C498(S* p, u8 a, s32 c, s32 g) { p->a = a; p->c = c; p->d = 0; p->e = 0; p->f = 0; p->g = g; p->h = 0; p->i = 0; }
