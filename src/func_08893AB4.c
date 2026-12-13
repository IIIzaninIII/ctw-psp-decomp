#include "types.h"

typedef struct { u8 pad[0x28]; s32 v; } S;
void func_08932E84(S* p, s32 a);
void func_08893AB4(S* p, s32 a) { p->v = 12; func_08932E84(p, a); }
