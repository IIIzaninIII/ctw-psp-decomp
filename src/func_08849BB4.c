#include "types.h"

typedef struct { u8 pad0[0x80]; u32 f; } S_08849BB4;

s32 func_08849BB4(S_08849BB4* p) {
    return p->f == 22;
}
