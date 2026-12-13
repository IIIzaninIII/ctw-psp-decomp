#include "types.h"

typedef struct { u8 pad[0x7b]; u8 v; } S;
void func_0894CC78(S* p, s32 a);
void func_0894C4D4(S* p, u8 a) { p->v = a; if (a != 0) { func_0894CC78(p, 1); } }
