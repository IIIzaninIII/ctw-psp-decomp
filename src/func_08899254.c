#include "types.h"

typedef struct { u8 pad[0x18]; s32 a; u8 pad2[9]; u8 b; } S;
void func_08899254(S* p, s32 v) { p->a = v; p->b = 0; }
