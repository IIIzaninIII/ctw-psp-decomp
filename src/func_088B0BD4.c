#include "types.h"

typedef struct { s32 a; u32 lo : 30; u32 hi : 2; } M;
void* func_088B0B38(void* p);
void func_0886EA00(void* q, M* m);
void func_088B0BD4(void* p, M* m) { m->hi = 1; func_0886EA00(func_088B0B38(p), m); }
