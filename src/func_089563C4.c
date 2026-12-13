#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x9c]; s32 t; u8 p2[0x14]; u8 f; u8 p3[0xf]; s32 s; u8 p4[0x8a4 - 0xc8]; s32 e; u8 p5[0x341c - 0x8a8]; s32 d; } S;
void func_089563C4(S* p) { if (p->f) { return; } p->t = D_08BC812C; p->e = D_08BC812C + p->d; p->s = 3; }
