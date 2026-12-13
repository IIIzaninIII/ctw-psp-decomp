#include "types.h"

typedef struct { u8 pad0[0x90]; u32 a; u32 b; } S_08AE1F9C;

void func_08AE1F9C(S_08AE1F9C* p, u32 a, u32 b) {
    p->a = a;
    p->b = b;
}
