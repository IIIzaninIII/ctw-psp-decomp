#include "types.h"

typedef struct { u8 pad[0x1c]; s32 a; s32 b; } S;
void func_08991FC0(S* p, s32 a);
void func_08992084(S* p);
void func_08992020(S* p);
void func_089920E4(S* p);
void func_08991DB4(S* p, s32 a, s32 b) { p->a = a; p->b = b; func_08991FC0(p, 0); func_08992084(p); func_08992020(p); func_089920E4(p); }
