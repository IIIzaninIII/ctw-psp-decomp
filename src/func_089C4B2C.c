#include "globals.h"

typedef struct { s32 a; void* vt; u8 pad[0x74]; u8 b; } S;
void func_089BF648(S* p, s32 a, s32 b, s32 c, s32 d, s32 e);
S* func_089C4B2C(S* p, s32 a, s32 e) { func_089BF648(p, a, 0x1c, 0x3ff, 0x18, e); p->vt = D_08B8034C; p->b = 1; return p; }
