#include "globals.h"

typedef struct { s32 a; void* vt; } S;
void func_08A19154(S* p);
void func_08A2A228(S* p, void* a);
S* func_08A29C18(S* p, void* a) { func_08A19154(p); p->vt = D_08B8271C; func_08A2A228(p, a); return p; }
