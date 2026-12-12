#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_089F925C;

void func_089F925C(S_089F925C* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
