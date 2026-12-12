#include "types.h"

typedef struct { u8 pad[0x14]; u32 f; } S_08B32BFC;

u32 func_08B32BFC(S_08B32BFC* p) {
    return p->f;
}
