#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0885F6AC;

void func_0885F6AC(S_0885F6AC* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
