#include "types.h"

typedef struct { s32 a; s32 b[8]; } S;
S* func_08A5A948(S* p) { s32 i; p->a = 0; for (i = 0; i < 8; i++) { p->b[i] = 0; } return p; }
