#include "globals.h"
typedef struct { Pair pos; s32 st; u8 q[0x4C - 0xC]; } E;
typedef struct { u8 p[0xD0]; E e[27]; u8 q[0x14]; s32 cur; } S;
void func_08ADEE44(S* s) { if (s->e[s->cur].st != 5) { s->e[0].pos = D_08B4D038; s->cur = -1; } }
