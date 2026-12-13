#include "types.h"

typedef struct { u8 pad[6]; s16 a[8]; s16 b; } S;
void func_08AE6C70(S* p) { s32 i; for (i = 0; i < 8; i++) { p->a[i] = -1; } p->b = 2; }
