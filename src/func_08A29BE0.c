#include "globals.h"

typedef struct { s32 a; void* vt; s32 c; } S;
void func_08A19154(S* p);
S* func_08A29BE0(S* p) { func_08A19154(p); p->vt = D_08B8271C; p->c = 0; return p; }
