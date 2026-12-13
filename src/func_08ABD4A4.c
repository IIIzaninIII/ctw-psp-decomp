#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x14]; s32 a; s32 b; } S;
void func_08ABD4A4(S* p, s32 x, u8 f) { p->a = D_08BC812C; if (f) { p->b = D_08BC812C; } }
