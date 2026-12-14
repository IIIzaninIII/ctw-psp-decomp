#include "globals.h"
typedef struct { u32 a, b, c; u8 p[0x14]; } E;
typedef struct { u32 a; E* e; } S;
void func_089B0C20(S* s) { s32 i; s->a = (u32)s + s->a; s->e = (E*)((u32)s + (u32)s->e); for (i = 0; i < 0x38; i++) { s->e[i].a = (u32)s + s->e[i].a; s->e[i].b = (u32)s + s->e[i].b; s->e[i].c = (u32)s + s->e[i].c; } }
