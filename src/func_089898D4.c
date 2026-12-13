#include "types.h"

typedef struct { u8 pad[0xbf8]; s32 a; s32 b; } S;
void func_0898ACA4(S* p, s32 a, s32 b);
void func_089898D4(S* p, s32 a, s32 b) { p->a = a; p->b = b; func_0898ACA4(p, a, b); }
