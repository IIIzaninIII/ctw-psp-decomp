#include "types.h"

typedef struct { void** v; s32 n; } L;
void func_08896D34(void* e, s32 a, s32 b);
void func_08913E18(L* l, s32 a, s32 b) { s32 i; for (i = 0; i < l->n; i++) func_08896D34(l->v[i], a, b); }
