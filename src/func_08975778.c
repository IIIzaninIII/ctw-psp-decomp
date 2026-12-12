#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08975778;

void func_08975778(S_08975778* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
