#include "globals.h"

typedef struct { u8 pad[0x12c]; s16 h; u8 pad2[0x3e]; void* vt; u8 pad3[0x10]; s32 v; } S;
void func_08852334(S* p);
void func_08935200(S* p, void* q);
S* func_08935138(S* p, void* q) { func_08852334(p); p->vt = D_08B7698C; p->v = 0; func_08935200(p, q); p->h = -0x2928; return p; }
