#include "globals.h"

typedef struct { s32 a; void* vt; u8 pad[0x74]; u8 b; } S;
void func_089BF648(S* p, s32 a, s32 b, s32 c, s32 d, s32 e);
S* func_089C481C(S* p, s32 a, s32 e) { func_089BF648(p, a, 0x1a, 0x7c00, 0x17, e); p->vt = D_08B7FE4C; p->b = 1; return p; }
