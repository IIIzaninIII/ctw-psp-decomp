#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_088C5504;

void func_088C5504(S_088C5504* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
