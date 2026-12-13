#include "globals.h"

typedef struct { s32 a; void* vt; u8 pad[0x80]; s32 v; } S;
void func_088490A4(S* p, s32 a);
S* func_08A648CC(S* p, s32 v) { func_088490A4(p, 2); p->vt = D_08B831BC; p->v = v; return p; }
