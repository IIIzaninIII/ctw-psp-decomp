#include "types.h"

typedef struct { u8 pad[0x7ac]; s32 v; } S;
void func_088F7FE4(S* p, s32 a);
void func_088F5B7C(S* p, s32 a) { p->v = a; func_088F7FE4(p, a); }
