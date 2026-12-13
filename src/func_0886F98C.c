#include "types.h"

s32 func_089992CC(void* p);
void func_0886FBD8(void* p, s32 a, s32 b, u8 c, s16 d);
void func_0886F98C(void* p, void* q, u8 c, s16 d) { if (func_089992CC(q) != 0) func_0886FBD8(p, 1, func_089992CC(q), c, d); else func_0886FBD8(p, 0, (s32)q, c, d); }
