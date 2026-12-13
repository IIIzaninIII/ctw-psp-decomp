#include "types.h"

typedef struct { u8 pad[0xd8]; s32 b; s32 a; s32 c; } S;
void func_089914A8(S* p) { if (p->a == 1) { p->b = 2; p->c = 0; } }
