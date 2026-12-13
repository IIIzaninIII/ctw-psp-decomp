#include "types.h"

typedef struct { u8 pad[0xe4]; s32* a; u8 pad2[4]; u32 n; } S;
void func_08AD9E94(S* p, u32 i, s32 v) { if (i < p->n) { p->a[i] = v; } }
