#include "types.h"

typedef struct { u8 pad0[0xF1B]; u8 f; } S_089C8BF8;

s32 func_089C8BF8(S_089C8BF8* p) {
    return p->f != 0;
}
