#include "types.h"

typedef struct { u8 pad0[0x10]; u8 a; u8 pad1[0x3]; u32 b; } S_08A655B8;

void func_08A655B8(S_08A655B8* p) {
    p->a = 1;
    p->b = 0;
}
