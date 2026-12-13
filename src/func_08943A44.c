#include "globals.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
s32 func_089385D8(void* m, s32 a, s32 b, s32 c);
void func_08943A44(S* p, s32 b) { p->v = func_089385D8(D_08C11110, p->v, b, 1); }
