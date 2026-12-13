#include "types.h"

typedef struct { s32 a; u16 b; u8 pad[2]; s32 c; } S;
void func_0890BE6C(s32 c, s32 a, u16 b);
void func_0890BE48(S* p) { func_0890BE6C(p->c, p->a, p->b); }
