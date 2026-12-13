#include "types.h"

typedef struct { u8 d[0x10]; } E;
typedef struct { E* e; u16 i; } S;
E* func_08B32B0C(S* p) { return &p->e[p->i]; }
