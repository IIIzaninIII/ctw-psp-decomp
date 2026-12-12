#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08978550;

void func_08978550(S_08978550* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
