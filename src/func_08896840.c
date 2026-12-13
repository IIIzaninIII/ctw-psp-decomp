#include "types.h"

typedef struct { s32 a; s32 b; s32 n; } S;
void* func_08896974(S* p, s32 a);
void func_08B10D94(void* d, void* s, s32 n);
void func_08896840(S* p, void* s, s32 a) { func_08B10D94(func_08896974(p, a), s, p->n); }
