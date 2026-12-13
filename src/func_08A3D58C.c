#include "types.h"

typedef struct { void* a; void* b; } S;
void func_08A3DB8C(S* s, void* n);
void* func_08A3D224(void* n, s32 a);
void func_08A3D150(void* n, s32 a);
void func_08A3D58C(S* s) { void* n = s->a; while (n != 0) { void* nx; func_08A3DB8C(s, n); nx = func_08A3D224(n, 1); func_08A3D150(n, 3); n = nx; } s->b = 0; s->a = 0; }
