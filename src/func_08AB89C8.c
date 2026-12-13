#include "types.h"

typedef struct { u8 pad[0x85]; u8 b; u8 pad2[4]; s16 a; } S;
void func_08AB89C8(S* p, s32* q) { s16 v = *q; p->a = v; p->b = 1; }
