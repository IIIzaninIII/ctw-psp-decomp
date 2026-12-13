#include "types.h"
#include "globals.h"

void func_08938EC4();
typedef struct { s32 a; s32 x; void* f; s32 b, c, d; u8 pad[0xc]; void* vt; } S;
S* func_089384DC(S* p) { p->vt = D_08B76AC4; p->f = func_08938EC4; p->b = 0; p->c = 0; p->d = 0; p->a = 0; return p; }
