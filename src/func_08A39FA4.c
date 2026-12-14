#include "globals.h"
typedef struct { u8 v; } B;
typedef struct { s32 a; B b; u8 p[3]; s32 c; s32 d; B e; u8 q[3]; } E;
typedef struct { u8 p[0x10]; E e[3]; u8 q[0x54 - 0x10 - 0x3C]; u8 n; } S;
void func_08A39FA4(S* s, s32 c, s32 a, s32 b, s32 d, s32 e) { B* pb; s->e[s->n].a = a; pb = &s->e[s->n].b; pb->v = b; s->e[s->n].c = c; s->e[s->n].d = d; pb = &s->e[s->n].e; pb->v = e; s->n++; }
