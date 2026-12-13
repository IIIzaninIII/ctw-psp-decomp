#include "types.h"

typedef struct { u8 pad[0x49c]; u8 f; } S;
void func_08A9682C(S* p, s32 a, s32 b, u8 v) { p->f = v; }
