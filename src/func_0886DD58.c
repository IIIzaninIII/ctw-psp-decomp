#include "types.h"

typedef struct { u8 pad[0x84]; s32 a; u8 pad2[0x20]; s32 b; u8 pad3[8]; u8 c; } S;
void func_08AE1B24(S* p, s32 a);
void func_0886DD58(S* p, s32 a) { if (p->a == 1) { func_08AE1B24(p, a); if (p->b != 0) { p->c = 1; } } }
