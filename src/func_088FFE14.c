#include "types.h"

typedef struct { u32 n; s32 v[1]; } S;
s32 func_088FFE14(S* p) { u32 n = p->n; while (n != 0 && p->v[n - 1] == 0) { n--; } p->n = n; return 1; }
