#include "types.h"

typedef struct { u8 pad[0x7b]; u8 a; u8 pad2; u8 b; } S;
void func_089C018C(S* p, s32 v) { p->b = 1; p->a = v; }
