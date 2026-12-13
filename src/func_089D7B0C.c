#include "types.h"

typedef struct { u8 pad[0x10]; u8 a; u8 b; u8 pad2[2]; s32 c; } S;
void func_089D7B0C(S* p) { p->a = 0; p->b = 0; p->c = 0; }
