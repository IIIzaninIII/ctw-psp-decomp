#include "globals.h"

typedef struct { u8 pad[0x16c]; void* vt; } S;
void func_08A71444(S* p, s32 a, s16 b, s16 c);
S* func_08A719BC(S* p, s32 a, s16 b, s16 c) { func_08A71444(p, a, b, c); p->vt = D_08B83D5C; return p; }
