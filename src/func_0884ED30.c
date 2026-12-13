#include "types.h"

typedef struct { u8 pad0[0x2E84]; u32 a; u8 pad1[0x4]; u32 b; } S_0884ED30;

void func_0884ED30(S_0884ED30* p, u32* a, u32* b) {
    p->b = *b;
    p->a = *a;
}
