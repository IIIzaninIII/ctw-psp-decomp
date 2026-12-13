#include "types.h"

typedef struct { u8 pad0[0x4]; s32 f; } S_08B1C8B8;

s32 func_08B1C8B8(S_08B1C8B8* p) {
    return p->f >= 0;
}
