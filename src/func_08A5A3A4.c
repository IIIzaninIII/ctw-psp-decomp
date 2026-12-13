#include "types.h"

typedef struct { s32 a; u8 pad[0x1c]; } E;
typedef struct { u8 pad[0x40]; s32 v; u8 pad2[0xc]; s32 n; u8 pad3[0x28]; E* e; } S;
void func_08A5A3A4(S* p) { E* e; p->n++; e = &p->e[p->n - 1]; p->v = e->a; }
