#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08ACD244;

s32 func_08ACD244(S_08ACD244* p) {
    return (p->f & 0x4) == 0;
}
