#include "types.h"

typedef struct { u8 pad0[0xB1C]; u32 a; u32 b; } S_08989670;

void func_08989670(S_08989670* p, u32 a, u32 b) {
    p->a = a;
    p->b = b;
}
