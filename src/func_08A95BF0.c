#include "types.h"

typedef struct { u8 pad[0x4F8]; u32 f; } S_08A95BF0;

void func_08A95BF0(S_08A95BF0* p, s32 v) {
    p->f = v;
}
