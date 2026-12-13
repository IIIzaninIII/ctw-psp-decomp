#include "globals.h"

typedef struct { s32 a; void* vt; u8 sub[4]; } S;
void func_08A10088(S* p);
void func_08A29BE0(void* p);
S* func_08B22230(S* p) { func_08A10088(p); p->vt = D_08B82734; func_08A29BE0(p->sub); return p; }
