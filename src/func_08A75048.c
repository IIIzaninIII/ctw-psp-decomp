#include "types.h"

typedef struct { u8 pad0[0x10]; u32 f; } S_08A75048;

void func_08A75048(S_08A75048* p) {
    p->f = 7;
}
