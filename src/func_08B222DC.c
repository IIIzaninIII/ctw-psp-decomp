#include "types.h"

typedef struct { u8 pad0[0xC4]; u32 f; } S_08B222DC;

void func_08B222DC(S_08B222DC* p) {
    p->f = 6;
}
