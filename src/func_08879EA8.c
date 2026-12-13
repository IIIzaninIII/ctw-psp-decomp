#include "types.h"

typedef struct { s32 a; s32 b; u8 sub[4]; } S;
void func_089DB204(void* p, s32 n);
S* func_08879EA8(S* p) { func_089DB204(p->sub, 0x800); p->a = 0; p->b = 0; return p; }
