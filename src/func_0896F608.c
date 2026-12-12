#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_0896F608;

void func_0896F608(S_0896F608* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
