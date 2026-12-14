#include "globals.h"
typedef struct { u8 p[8]; u8 a; u8 st; } S;
void func_08ABC84C(S* s, s32 v) { if (s->st == v) return; s->st = v; switch (s->st) { case 0: s->a = 0; break; case 1: s->a = 3; break; case 2: s->a = 0; break; } }
