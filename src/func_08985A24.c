#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08985A24;

void func_08985A24(S_08985A24* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
