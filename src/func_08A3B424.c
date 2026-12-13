#include "types.h"

typedef struct { u8 pad[0x14]; s32 a, b, c, d, e; } T;
typedef struct { s32 x; T* t; } S;
s32 func_08A3B424(S* p) { T* t = p->t; return t->a + t->b + t->c + t->d + t->e; }
