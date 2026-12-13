#include "globals.h"

typedef struct { u8 pad[0x16c]; void* vt; u8 pad2[0x10]; u8 sub[4]; } S;
void func_089446C4(void* p, void* a);
void func_0894443C(void* p, s32 a);
void func_08852474(S* p, s32 a);
void func_08A65E88(S* p, s32 f) { if (p != 0) { u8* q; p->vt = D_08B8378C; q = p->sub; func_089446C4(q, (u8*)&D_08C12000 + 0x1ac); func_0894443C(q, 2); func_08852474(p, 0); if (f & 1) { *(void**)p = D_08C16E00.head; D_08C16E00.head = p; D_08C16E00.count++; } } }
