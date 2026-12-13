#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08B32FD8;

s32 func_08B32FD8(S_08B32FD8* p) {
    return p->f != 0;
}
