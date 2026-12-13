#include "types.h"

typedef struct { u8 pad[0x48]; s32 a[12]; } S;
void func_08973CE8(S* p) { s32 i; s32 m = 1; for (i = 0; i < 12; i++) { p->a[i] = m; m <<= 1; } }
