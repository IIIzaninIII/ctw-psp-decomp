#include "types.h"

typedef struct { u8 pad[0x8e4]; s32 h; u8 pad2[8]; s32 v; } S;
void func_08B357D4(s32 h, s32 a, s32 v);
void func_08ADE3CC(S* p) { if (p->h != -1) { func_08B357D4(p->h, 0x3c, p->v); } }
