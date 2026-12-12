#include "types.h"

typedef struct { u8 pad0[0x8]; u32 b; u32 a; } S_08A54760;

void func_08A54760(S_08A54760* p) {
    p->a = 0;
    p->b = 0;
}
