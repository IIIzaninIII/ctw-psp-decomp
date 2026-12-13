#include "types.h"

typedef struct { u8 pad[0x2e]; u8 a; u8 pad2[4]; u8 b; } S;
void func_0880C2A0(S* p, s32 a, u8 b) { p->a = a; p->b = b; }
