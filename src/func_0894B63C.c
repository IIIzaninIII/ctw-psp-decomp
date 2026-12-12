#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0894B63C;

void func_0894B63C(S_0894B63C* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
