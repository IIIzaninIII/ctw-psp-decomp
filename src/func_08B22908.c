#include "globals.h"
typedef struct { u8 p[8]; s32 id; u8 q[4]; } E;
typedef struct { E* e; u16 n; } L;
static __inline u8 same(E* a, E* b) { return a->id == b->id; }
s32 func_08B22908(L* l, E* x) { u32 i = 0; u32 n = l->n; if (n != 0) { E* e = l->e; do { if (same(x, &e[i])) break; i++; } while (i != n); } return i; }
