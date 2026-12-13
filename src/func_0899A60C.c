#include "types.h"

typedef struct { u8 pad[0x185]; u8 a; u8 b; u8 pad2[0x1b5 - 0x187]; u8 c; u8 d; u8 pad3[0x22c - 0x1b7]; s32 x; s32 y; } S;
void func_0899A60C(S* p) { s32 x = p->x; s32 y = p->y; p->a = x; p->b = x; p->c = x; p->d = y; }
