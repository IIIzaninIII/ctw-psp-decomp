#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08977A44;

void func_08977A44(S_08977A44* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
