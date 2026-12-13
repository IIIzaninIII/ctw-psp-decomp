#include "types.h"

typedef struct { u8 pad[0xc]; s16 f; } S;
void func_08B0E6E8(S* p, s32 a, s32 b);
void func_08B0F07C(S* p) { func_08B0E6E8(p, 0, 0); p->f &= ~0x60; }
