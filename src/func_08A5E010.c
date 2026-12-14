#include "globals.h"
typedef struct { u8 p[4]; s32 k; s32 n[2]; s32 d[2][0x100]; } S;
void func_08A5E010(S* s, s32 v) { if (v) { s32 k = s->k; s32* np = &s->n[k]; s->d[k][(*np)++] = v; } }
