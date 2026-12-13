#include "types.h"

typedef struct { s32 a[2]; u8 b[2]; } S;
void func_08872FB4(S* p) { s32 i; for (i = 0; i < 2; i++) { p->a[i] = 0; ((u8*)p + i)[8] = 0; } }
