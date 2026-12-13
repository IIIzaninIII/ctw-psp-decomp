#include "types.h"

typedef struct { u8 pad[0x3d]; u8 e, a, b, c, d; } S;
void func_08A6EF40(S* p, u8 a, u8 b, u8 c, u8 d) { p->a = a; p->b = b; p->c = c; p->d = d; p->e = 1; }
