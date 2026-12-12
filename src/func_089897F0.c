#include "types.h"

typedef struct { u8 pad[0xBC4]; u32 f; } S_089897F0;

void func_089897F0(S_089897F0* p, s32 v) {
    p->f = v;
}
