#include "types.h"

typedef struct { u8 pad[0xe8]; u8* a; } S;
void func_08ADA254(S* p, s32 i, u8 v) { p->a[i] = v; }
