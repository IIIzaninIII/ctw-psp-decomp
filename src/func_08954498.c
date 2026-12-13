#include "types.h"

typedef struct { u8 pad[0xc4]; s32 v; } S;
s32 func_08953F90(S* p);
void func_08954498(S* p) { if (func_08953F90(p) != 0) { p->v = 3; } }
