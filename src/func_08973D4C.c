#include "globals.h"

typedef struct { u8 pad[0x7c]; s32 a; u8 sub[0xb8]; u8 f; u8 pad2[3]; void* vt; } S;
void func_08973C00(S* p);
void func_08890E14(void* p);
S* func_08973D4C(S* p) { p->vt = D_08B781B4; func_08973C00(p); p->a = 0; func_08890E14(p->sub); p->f = 1; return p; }
