#include "types.h"

typedef struct { u8 pad[0x224]; u32 f; u8 pad2[0x16]; u8 a; u8 pad3[2]; u8 b; } S;
void func_0899B6C4(S* p) { p->f &= ~0x2000000; p->a = 0; p->b = 0; }
