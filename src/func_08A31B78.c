#include "types.h"

typedef struct { s32 a; u32 lo : 30; u32 hi : 2; } M;
void* func_08A11964(void* p);
void func_089C7624(void* q, M* m);
void func_08A31B78(void* p, M* m) { m->hi = 1; func_089C7624(func_08A11964(p), m); }
