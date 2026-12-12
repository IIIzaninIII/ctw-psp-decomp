#include "types.h"

typedef struct { u8 pad0[0x2B4]; u32 a; u32 b; } S_08992F24;

void func_08992F24(S_08992F24* p) {
    p->a = 0;
    p->b = 0;
}
