#include "types.h"

typedef struct { u8 pad[0x10]; s32 a; s32 b; } S;
void func_08A760A8(S* p) { p->a = 2000; p->b = 1000; }
