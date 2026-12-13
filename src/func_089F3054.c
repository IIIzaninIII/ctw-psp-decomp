#include "types.h"

typedef struct { u8 pad[0x4470]; s32 v; } S;
void func_089F2D80(S* p);
void func_089F3054(S* p) { p->v = 0; func_089F2D80(p); }
