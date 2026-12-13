#include "types.h"

typedef struct { u8 pad[0xc]; s32 v; u8 pad2[0x28]; } S;
S* func_08901850(s32 n);
void func_08B10F98(void* p, s32 c, s32 n);
S* func_088FFA7C(void) { S* p = func_08901850(0x38); if (p == 0) return 0; func_08B10F98(p, 0, 0x38); p->v = 1; return p; }
