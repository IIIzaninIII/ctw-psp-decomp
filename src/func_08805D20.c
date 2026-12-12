#include "types.h"

typedef struct { u8 pad0[0x1A4]; u32 b; u32 a; } S_08805D20;

void func_08805D20(S_08805D20* p) {
    p->a = 0;
    p->b = 0;
}
