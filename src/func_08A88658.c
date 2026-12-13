#include "types.h"

typedef struct { u8 pad[8]; u32 f; } T;
typedef struct { u8 pad[8]; s16 k; u8 p2[6]; T* t; u32 m; } S;
void func_08A88658(S* p, T* t) { p->t = t; p->m = 8; if (t->f & 4) { p->m |= 2; p->m |= 4; } p->k = 5; }
