#include "types.h"

typedef struct { u8 pad0[0x810]; u32 a; u8 pad1[0x2020]; u32 b; } S_08A5D2CC;

void func_08A5D2CC(S_08A5D2CC* p) {
    p->a = 32752;
    p->b = 0;
}
