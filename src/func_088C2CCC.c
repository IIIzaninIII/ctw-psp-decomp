#include "types.h"

typedef struct { u8 pad[0x68c]; s16 a; u8 pad2[4]; u8 b; u8 pad3[2]; u8 f; } S;
void func_088C2CCC(S* p, s16 a, s32 b) { if (!(p->f & 1)) { p->f = 3; } p->b = b; p->a = a; }
