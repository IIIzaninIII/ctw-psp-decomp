#include "types.h"

void* func_08938314(s32 n);
void func_089D480C(void* p, s32 a, void* b, s32 sz, s32 n);
void func_089D485C(void* p, s32 a, s32 n, s32 sz) { s32 s = (sz + 3) & ~3; func_089D480C(p, a, func_08938314(n * s), s, n); }
