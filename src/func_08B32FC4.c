#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08B32FC4;

s32 func_08B32FC4(S_08B32FC4* p) {
    return p->f != 0;
}
