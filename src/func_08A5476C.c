#include "types.h"

typedef struct { s32 a; s32 b, c, d; } E;
E* func_08A5476C(E* p, s32 i) { E* e = &p[i]; if (e->a == 0) { return 0; } return e; }
