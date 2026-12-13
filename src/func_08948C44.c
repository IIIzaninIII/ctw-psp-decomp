#include "globals.h"

typedef struct { u8 pad[0xc]; s32 v; } S;
void func_08A5E010(void* m, s32 a);
void func_08948C44(S* p) { func_08A5E010(D_08C1DCD0, p->v); p->v = 0; }
