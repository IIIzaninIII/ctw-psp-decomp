#include "types.h"

typedef struct { u8 pad0[0xB8]; u32 f; } S_08991100;

s32 func_08991100(S_08991100* p) {
    return p->f == 5;
}
