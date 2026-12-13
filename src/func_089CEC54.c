#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; u8 pad2[0xc]; s32 v; } S;
void func_0883DCBC(S* p, s32 a);
S* func_089CEC54(S* p, s32 v) { func_0883DCBC(p, 0x38); p->vt = D_08B811DC; p->v = v; return p; }
