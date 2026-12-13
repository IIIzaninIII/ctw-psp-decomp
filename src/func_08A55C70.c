#include "types.h"

typedef struct { s32 a[10]; s32 b; } S;
void func_08B3053C(S* p, s32 a);
S* func_08A55C70(S* p, s32 b) { p->a[0] = 0; p->a[1] = 0; p->a[2] = 0; p->a[3] = 0; p->a[4] = 0; p->a[5] = 0; p->a[6] = 0; p->a[7] = 0; p->a[8] = 0; p->a[9] = 0; func_08B3053C(p, 0); p->b = b; return p; }
