#include "globals.h"

typedef struct { s32 a; void* vt; u8 pad[0x74]; u8 b; } S;
void func_089BF648(S* p, s32 a, s32 b, s32 c, s32 d, s32 e);
S* func_089C4CC8(S* p, s32 a, s32 e) { func_089BF648(p, a, 0x1d, 0x7fff, 0x14, e); p->vt = D_08B805CC; p->b = 0; return p; }
