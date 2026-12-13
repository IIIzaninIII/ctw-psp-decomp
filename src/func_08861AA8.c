#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08861AA8;

s32 func_08861AA8(S_08861AA8* p) {
    return p->f == 1;
}
