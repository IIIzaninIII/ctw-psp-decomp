#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0897E868;

void func_0897E868(S_0897E868* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
