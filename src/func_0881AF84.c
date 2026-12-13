#include "types.h"

typedef struct { s32 a, b, c, d; u8 pad[8]; s32 e; } S;
void func_0881B0A4(S* p);
S* func_0881AF84(S* p, s32 a, s32 b, s32 d) { p->a = a; p->b = b; p->c = 0; p->d = d; p->e = 0; func_0881B0A4(p); return p; }
