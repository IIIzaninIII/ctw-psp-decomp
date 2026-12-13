#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_088CFECC;

s32 func_088CFECC(S_088CFECC* p) {
    return p->f == 4;
}
