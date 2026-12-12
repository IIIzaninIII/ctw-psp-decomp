#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08899E58;

void func_08899E58(S_08899E58* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
