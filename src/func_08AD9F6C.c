#include "types.h"

typedef struct { u8 pad[0x3B4]; u32 f; } S_08AD9F6C;

void func_08AD9F6C(S_08AD9F6C* p, s32 v) {
    p->f = v;
}
