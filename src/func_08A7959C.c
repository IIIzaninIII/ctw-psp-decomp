#include "types.h"

typedef struct { u8 pad[8]; s32 v; } S;
s32 func_08A79580(S* p);
s32 func_08A7959C(S* p) { if (func_08A79580(p) != 0) { return p->v; } return 0; }
