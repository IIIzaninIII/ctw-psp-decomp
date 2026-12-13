#include "types.h"

typedef struct { u8 pad[0x7a8]; u8 a; u8 pad2[3]; s32 b; } S;
void func_088F5DE4(S* p) { p->a = 0; p->b = -1; }
