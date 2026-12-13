#include "types.h"

typedef struct { u8 pad[0xd]; u8 a; u8 b; u8 pad2[0x11]; } E;
typedef struct { s32 x; E* e; } T;
typedef struct { u8 pad[0xc]; T* t; } S;
void func_089B0BF0(S* p, s32 i, s32* a, s32* b) { *a = p->t->e[i].a; *b = p->t->e[i].b; }
