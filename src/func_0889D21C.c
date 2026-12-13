#include "globals.h"

typedef struct { u8 pad[0xa0]; void* vt; u8 pad2[0x5c]; s32 a; s32 b; u8 c; u8 d; } S;
void func_08855E00(S* p, u8 a);
S* func_0889D21C(S* p, u8 a) { func_08855E00(p, a); p->vt = D_08B70580; p->a = 0; p->b = 0; p->c = 0; p->d = 0; return p; }
