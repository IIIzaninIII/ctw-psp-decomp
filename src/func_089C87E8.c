#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0xec4]; s32 a; u8 pad2[0xf14 - 0xec8]; s16 b; } S;
void func_089C87E8(S* p) { p->a = D_08BC812C; p->b |= 0x200; }
