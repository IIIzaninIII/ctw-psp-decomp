#include "types.h"

typedef struct { u8 pad[0xe90]; s32 a; u8 pad2[0x95]; u8 b; } S;
void func_089C86BC(S* p, s32 v) { p->a = v; p->b = 0x3c; }
