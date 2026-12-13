#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0899B600;

s32 func_0899B600(S_0899B600* p) {
    return (p->f & 0x1) == 0;
}
