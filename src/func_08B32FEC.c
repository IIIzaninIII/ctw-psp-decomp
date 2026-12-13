#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08B32FEC;

s32 func_08B32FEC(S_08B32FEC* p) {
    return p->f != 0;
}
