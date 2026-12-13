#include "types.h"

typedef struct { u8 pad[0x4c]; s32 v; } S;
void func_08B10F98(void* p, s32 c, s32 n);
void func_0893CF30(S* p) { p->v = -1; func_08B10F98(p, 0, 0x4a); }
