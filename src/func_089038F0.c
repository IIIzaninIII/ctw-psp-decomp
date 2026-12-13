#include "types.h"

typedef struct { void (*f)(s32, s32, s32, s32); u8 pad[0xc]; s32 b; s32 c; u8 pad2[8]; s32 d; u8 pad3[8]; s32 a; } S;
void func_089038F0(S* p) { p->f(p->a, p->b, p->c, p->d); }
