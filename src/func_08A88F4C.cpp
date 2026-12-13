#include "types.h"

typedef struct { u8 pad[0x8c]; u16 e[0x40]; } S;
void func_08A88F4C(S* p, s32 v) { for (u32 i = 0; i < 0x40; i++) { if (p->e[i] == v) { p->e[i] = 0xffff; return; } } }
