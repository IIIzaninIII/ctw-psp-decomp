#include "types.h"

typedef struct { u8 pad0[0xC4]; u32 f; } S_08B21D20;

void func_08B21D20(S_08B21D20* p) {
    p->f = 9;
}
