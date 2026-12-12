#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_089B3A6C;

void func_089B3A6C(S_089B3A6C* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
