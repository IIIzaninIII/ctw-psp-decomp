#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_089C6278;

void func_089C6278(S_089C6278* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
