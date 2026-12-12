#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0897B94C;

void func_0897B94C(S_0897B94C* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
