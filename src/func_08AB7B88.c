#include "types.h"

typedef struct { u8 pad[0x4c]; u8 f; u8 pad2[0xb3]; s32 a; u8 pad3[0x10]; u8 b; } S;
void func_089450DC(S* p, s32 a);
void func_08AB7B88(S* p) { if (p->b != 0) { p->f = 1; } func_089450DC(p, p->a); }
