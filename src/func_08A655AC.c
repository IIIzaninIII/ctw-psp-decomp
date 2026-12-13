#include "types.h"

typedef struct { u8 pad0[0x14]; u32 f; } S_08A655AC;

s32 func_08A655AC(S_08A655AC* p) {
    return p->f != 0;
}
