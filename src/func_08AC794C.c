#include "globals.h"
typedef struct { u8 st; u8 p[0x1B]; s32 a; u8 q[4]; s32 b; u8 r[0x18]; s32 m; u8 s[6]; u8 f; } S;
void func_08AC794C(S* s) { s->f = 1; if (s->m != 1 || (s->st != 4 && s->st != 2)) { u8 v = 4; if (s->b == 0) { v = s->a ? 2 : 0; } s->st = v; } }
