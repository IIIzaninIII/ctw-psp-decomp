#include "types.h"

typedef struct { u8 pad[8]; u16 a; u16 b; s32 c; } S;
void func_08A3D05C(S* p, u16 a, u16 b, s32 c) { p->a = a; p->b = b; p->c = c; }
