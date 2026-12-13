#include "types.h"

typedef struct { u8 pad[2]; s16 a, b, c, d, e; u8 pad2[0x6c]; u8 f; } S;
void func_08973C74(S* p) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->f = 1; }
