#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08AA985C;

s32 func_08AA985C(S_08AA985C* p) {
    return (p->f & 0x1) == 0;
}
