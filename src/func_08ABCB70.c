#include "types.h"

typedef struct { u8 pad[9]; u8 v; } S;
s32 func_08ABCBA4(S* p);
s32 func_08ABCB70(S* p) { if (p->v == 2) { return 0; } return func_08ABCBA4(p); }
