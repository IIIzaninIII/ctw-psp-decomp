#include "types.h"

typedef struct { u8 pad[0x34]; u32 f; } S_08991E18;

void func_08991E18(S_08991E18* p, s32 v) {
    p->f = v;
}
