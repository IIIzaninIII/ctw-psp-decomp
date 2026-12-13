#include "types.h"

typedef struct { u8 pad[0x1c]; s16 a; u8 pad2[3]; u8 b; } S;
void func_08ABCBAC(S* p, s32 a, s32 b);
void func_08ABC84C(S* p, s32 a);
void func_08ABD464(S* p, s32 a) { func_08ABCBAC(p, a, 1); func_08ABC84C(p, 2); p->a = 300; p->b = 0; }
