#include "types.h"

typedef struct { u8 pad0[0x28]; u32 f; } S_08922960;

void func_08922960(S_08922960* p) {
    p->f = 2;
}
