#include "types.h"

typedef struct { s32 a, b, h; s32 c; u8 f; } S;
void func_08B35734(s32 h, s32 a);
void func_08A9FEA8(S* p) { if (p->h == -1) return; func_08B35734(p->h, 0); p->f = 0; p->h = -1; }
