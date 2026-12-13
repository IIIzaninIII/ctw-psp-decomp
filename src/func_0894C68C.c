#include "globals.h"

typedef struct { u8 pad[0x7c]; u8 f; u8 pad2[3]; s32 a; u8 pad3[0x18]; s32 b; } S;
void func_08A360B4(S* p);
void func_08A2D448(void* m, s32 a);
void func_08A35F9C(S* p, s32* r, void* s);
void func_08A32D88(void* m, s32 a, s32* r);
void func_08AC6364(s32 a, s32* r);
void func_0894C68C(S* p) { s32 r[2]; s32 a; func_08A360B4(p); func_08A2D448(D_08BF4868, p->b - 0xb4); p->f = 1; a = p->a; func_08A35F9C(p, r, D_08B43738); func_08A32D88(D_08BF4868, a, r); func_08AC6364(r[0], r); }
