#include "types.h"

typedef struct { u8 pad0[0xE98]; s32 f; } S_089C7448;

s32 func_089C7448(S_089C7448* p) {
    return p->f >= 0;
}
