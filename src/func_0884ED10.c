#include "types.h"

typedef struct { u8 pad0[0x2E74]; u32 a; u8 pad1[0x18]; u32 b; } S_0884ED10;

void func_0884ED10(S_0884ED10* p, u32* a, u32* b) {
    p->b = *b;
    p->a = *a;
}
