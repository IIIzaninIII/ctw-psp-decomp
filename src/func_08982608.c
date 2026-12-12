#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08982608;

void func_08982608(S_08982608* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
