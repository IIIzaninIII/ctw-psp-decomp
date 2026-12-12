#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_088FDFA4;

void func_088FDFA4(S_088FDFA4* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
