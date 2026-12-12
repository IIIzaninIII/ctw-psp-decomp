#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0897E51C;

void func_0897E51C(S_0897E51C* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
