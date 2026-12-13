#include "types.h"

typedef struct { u8 pad[8]; s32 f; } T;
typedef struct { u8 a; u8 b; u8 pad[0x12]; T* t[1]; } S;
void func_08AC705C(S* p) { p->t[p->a]->f = 0; if (p->t[p->b]) { p->t[p->b]->f = 0; } }
