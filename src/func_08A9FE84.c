#include "types.h"

typedef struct { s16 a, b, c; } V;
typedef struct { V v; u8 pad[10]; u8 f; } S;
s32 func_08A9FE84(S* p, V* v) { s32 r = 1; p->f = r; p->v = *v; return r; }
