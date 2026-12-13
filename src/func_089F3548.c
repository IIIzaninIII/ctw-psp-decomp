#include "types.h"

typedef struct { u8 d[0x1c]; } E;
typedef struct { u8 pad[0x1374]; u16 n; u8 pad2[2]; E e[1]; } T;
typedef struct { u8 pad[0x1c4]; T* t; u8 pad2[0x4470 - 0x1c8]; u32 i; } S;
E* func_089F3548(S* p) { T* t = p->t; u32 i = p->i; p->i = (i + 1) % t->n; return &t->e[i]; }
