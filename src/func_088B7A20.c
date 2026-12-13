#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; } S;
void func_088B45CC(S* p, s32 a, s32 b, s32 c, s32 d, s32 e);
S* func_088B7A20(S* p, s32 a, s32 b) { func_088B45CC(p, a, b, 0, 0x1b, 1); p->vt = D_08B72650; return p; }
