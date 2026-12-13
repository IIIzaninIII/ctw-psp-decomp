#include "types.h"

typedef struct { u8 pad[0x34]; s32 v; } S;
void func_0893EAF4(S* p, s32 a);
void func_0893F270(S* p, s32 v) { p->v = v; if (v == 4 || v == 3) { func_0893EAF4(p, 1); } }
