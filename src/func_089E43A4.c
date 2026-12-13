#include "types.h"

typedef struct { u8 pad0[0x78]; u32 a; u32 b; } S_089E43A4;

void func_089E43A4(S_089E43A4* p, u32 a, u32 b) {
    p->a = a;
    p->b = b;
}
