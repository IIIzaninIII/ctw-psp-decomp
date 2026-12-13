#include "types.h"

typedef struct { u8 pad[0x14]; s32 a; s32 b; } S;
void func_088D02D8(S* p, u8 a, s32 b) { p->a = a == 0; p->b = b; }
