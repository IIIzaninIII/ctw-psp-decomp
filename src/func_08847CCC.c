#include "types.h"

typedef struct { s32 a; u8 b[0x14]; u8 c[0x14]; s32 d; s32 e; } S;
void func_08B1BE48(void* p);
S* func_08847CCC(S* p, s32 a) { p->a = a; func_08B1BE48(p->b); func_08B1BE48(p->c); p->d = 0; p->e = 0; return p; }
