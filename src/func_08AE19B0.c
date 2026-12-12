#include "types.h"

typedef struct { u8 pad[0x84]; u32 f; } S_08AE19B0;

void func_08AE19B0(S_08AE19B0* p, s32 v) {
    p->f = v;
}
