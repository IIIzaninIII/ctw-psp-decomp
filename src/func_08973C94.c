#include "types.h"

typedef struct { u8 pad0[0x3C]; u32 b; u32 a; } S_08973C94;

void func_08973C94(S_08973C94* p, u32* a, u32* b) {
    p->a = *a;
    p->b = *b;
}
