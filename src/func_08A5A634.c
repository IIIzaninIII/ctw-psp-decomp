#include "types.h"

typedef struct { u8 pad0[0x7C]; u32 f; } S_08A5A634;

s32 func_08A5A634(S_08A5A634* p) {
    return p->f != 0;
}
