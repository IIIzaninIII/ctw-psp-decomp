#include "types.h"

typedef struct { s32 x; s16* a; } S;
s16* func_08974A84(S* p, s32 i) { return &p->a[i]; }
