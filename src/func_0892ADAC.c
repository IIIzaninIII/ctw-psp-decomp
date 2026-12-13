#include "globals.h"

typedef struct { u8 pad[0xf8]; s32 a; s32 b; } S;
void func_089916C0(S* p);
void func_0892ADAC(S* p) { func_089916C0(p); p->b = D_08BC8164 - p->a; }
