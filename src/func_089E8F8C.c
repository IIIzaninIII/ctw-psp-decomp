#include "types.h"

typedef struct { u8 pad[0x58]; s32 a, b, d, e; u8 c; } S;
void func_089E8F8C(S* p, s32 a, s32 b, u8 c, s32 d, s32 e) { p->a = a; p->b = b; p->c = c; p->d = d; p->e = e; }
