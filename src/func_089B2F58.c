#include "types.h"

typedef struct { u8 pad[0x250]; s32 a; s32 b; } S;
void func_089B2F58(S* p, s32 x, s32 a, s32 b) { p->b = b; p->a = a; }
