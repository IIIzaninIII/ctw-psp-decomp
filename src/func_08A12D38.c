#include "types.h"

typedef struct { u8 pad[0x20]; s32 a; s16 b; } S;
void func_08A14C74(S* p);
void func_08A12D38(S* p) { func_08A14C74(p); p->a = 0; p->b = 0; }
