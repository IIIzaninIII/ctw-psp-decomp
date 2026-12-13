#include "types.h"

typedef struct { u8 pad[0x11c]; u8 sub[0x24]; s32 v; u8 pad2[4]; } E;
typedef struct { u8 pad[0x10]; void* q; } S;
void func_08920038(void* q);
void func_088BCAB8(void* p);
void func_089200AC(void* q);
void func_088BE16C(S* p, s32 i) { E* e; func_08920038(p->q); e = (E*)((u8*)p + i * 0x28); e->v = 0; func_088BCAB8(e->sub); func_089200AC(p->q); }
