#include "types.h"
#include "globals.h"

typedef struct { s32 a; s32 x; void* vt; u8 c; u8 pad[7]; s32 d; } S;
S* func_08944FA8(S* p) { p->a = 0; p->vt = D_08B76E54; p->c = 0; p->d = -1; return p; }
