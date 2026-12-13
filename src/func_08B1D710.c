#include "globals.h"

typedef struct { void* p; s32 n; s32 c; } S;
void* func_08B15348(void* p, s32 n, s32 sz, void* f);
S* func_08B1D710(S* s, s32 n) { void* p = 0; if (n != 0) p = func_08B15348(0, n, 0x30, D_08B1CD74); s->p = p; s->n = n; s->c = 0; return s; }
