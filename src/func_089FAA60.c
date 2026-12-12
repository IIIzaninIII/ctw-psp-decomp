#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_089FAA60;

void func_089FAA60(S_089FAA60* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
