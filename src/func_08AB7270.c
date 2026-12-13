#include "types.h"
#include "globals.h"

typedef struct { s32 a; s32 x; void* vt; u8 c; u8 pad[3]; s32 d; } S;
S* func_08AB7270(S* p) { p->a = 0; p->vt = D_08B8655C; p->d = -1; p->c = 0; return p; }
