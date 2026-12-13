#include "types.h"

typedef struct { u8 pad0[0x4F0]; u32 a; u8 pad1[0x4C]; u32 b; } S_08ACB84C;

void func_08ACB84C(S_08ACB84C* p, u32* a, u32* b) {
    p->a = *a;
    p->b = *b;
}
