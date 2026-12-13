#include "globals.h"

typedef struct { s32 a; void* vt; } S;
void func_08A19154(S* p);
void func_08A190D0(S* p, s32 a);
S* func_08A0B304(S* p, s32 a) { func_08A19154(p); p->vt = D_08B826B4; func_08A190D0(p, a); return p; }
