#include "types.h"

typedef struct { s32 a, b, c, e, f; u8 pad[0x58]; s32 d; } S;
void func_08A72A64(S* p, s32 a, s32 b, s32 c, s32 d, s32 e) { p->a = a; p->b = b; p->c = c; p->d = d; p->e = e; p->f = 0; }
