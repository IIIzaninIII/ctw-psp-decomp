#include "types.h"

typedef struct { u8 pad0[0x11]; u8 a; u8 pad1[0x2]; u32 b; } S_08932F58;

void func_08932F58(S_08932F58* p) {
    p->a = 1;
    p->b = 0;
}
