#include "types.h"

typedef struct { u8 pad[0x10]; s32 a; u32 b; } S;
void func_08A76088(S* p, s32 a, u32 b) { p->a = a; p->b = b; if (b < 100) { p->b = 100; } }
