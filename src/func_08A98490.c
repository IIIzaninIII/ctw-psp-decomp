#include "types.h"

typedef struct { u8 pad0[0x43B]; u8 a; u32 b; } S_08A98490;

void func_08A98490(S_08A98490* p) {
    p->a = 1;
    p->b = 0;
}
