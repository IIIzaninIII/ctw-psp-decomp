#include "types.h"

typedef struct { u8 pad[0x4]; u32 f; } S_08A3B2B4;

u32 func_08A3B2B4(S_08A3B2B4* p) {
    return p->f;
}
