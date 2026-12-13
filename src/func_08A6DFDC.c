#include "types.h"

typedef struct { u8 pad0[0xBC]; u32 a; u32 b; } S_08A6DFDC;

void func_08A6DFDC(S_08A6DFDC* p, u32 a, u32 b) {
    p->a = a;
    p->b = b;
}
