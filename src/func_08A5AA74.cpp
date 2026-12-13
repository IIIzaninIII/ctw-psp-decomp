#include "types.h"

typedef struct { s32 x; s32 a[8]; } S;
void func_08A5AA74(S* p, s32 v) { for (s32 i = 0; i < 8; i++) { if (p->a[i] == 0) { p->a[i] = v; return; } } }
