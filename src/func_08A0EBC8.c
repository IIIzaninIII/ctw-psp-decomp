#include "types.h"

typedef struct { s32 a, b, c, d, e; u8 g; u8 f; } S;
void func_08A0EBC8(S* p, s32 a, s32 b, s32 c, s32 d, s32 e, u8 f) { p->a = a; p->b = b; p->c = c; p->d = d; p->e = e; p->f = f; p->g = 0; }
