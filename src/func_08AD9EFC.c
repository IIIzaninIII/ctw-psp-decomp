#include "types.h"

typedef struct { u8 pad[0xd0]; s32 b; s32 c; s32 a; } S;
void func_08AD9EFC(S* p) { if (p->a == 4) { p->b = 10; p->c = 0; } }
