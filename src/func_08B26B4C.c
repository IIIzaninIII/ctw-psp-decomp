#include "types.h"

typedef struct { void* p; } S;
void func_08B15514(void* p, s32 a, s32 sz, s32 b, s32 c, s32 d);
void func_0893834C(void* p);
void func_08B26B4C(S* s, s32 f) { if (s != 0) { func_08B15514(s->p, -1, 0x10, 0, 1, 0); if (f & 1) func_0893834C(s); } }
