#include "types.h"

typedef struct { s32 a; u8 sub[4]; } S;
void func_0880E848(void* p);
S* func_0880F3A0(S* p) { p->a = 0; func_0880E848(p->sub); return p; }
