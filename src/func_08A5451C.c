#include "types.h"

typedef struct { s32 a; s32 b; u8 pad[8]; s32 c; u8 d; } S;
void func_08A54760(S* p);
S* func_08A5451C(S* p, s32 c) { p->c = c; p->d = 0; p->a = 0x1000; p->b = 0; func_08A54760(p); return p; }
