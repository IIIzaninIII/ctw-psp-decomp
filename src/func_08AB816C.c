#include "types.h"

typedef struct { u8 pad[0x1c]; s32 v; } S;
void func_08A655A4(S* p, s32 a);
void func_08AB816C(S* p, s32 a) { p->v = 12; func_08A655A4(p, a); }
