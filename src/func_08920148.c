#include "types.h"
#include "globals.h"

typedef struct { s32 m; u8 a; u8 b; } S;
S* func_08920148(S* p) { p->m = 1 << D_08B59500++; p->a = 0; p->b = 0; return p; }
