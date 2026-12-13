#include "types.h"

typedef struct { u8 pad[0xbc]; u8 sub[4]; } S;
void func_0888AF8C(S* p, s32 a, u8 b);
void func_08A54760(void* p);
void func_08A53404(S* p);
void func_08A529E4(S* p, s32 a, u8 b) { func_0888AF8C(p, a, b); if (a != 1) { func_08A54760(p->sub); func_08A53404(p); } }
