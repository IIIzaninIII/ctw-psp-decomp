#include "types.h"

typedef struct { u8 pad[0x10]; s32 a; s32 b; } S;
void func_08B1D710(S* p, s32 a);
void func_08B1D984(S* p, s32 a);
S* func_0887A0AC(S* p) { func_08B1D710(p, 0); func_08B1D984(p, 0x14); p->a = 0; p->b = 0; return p; }
