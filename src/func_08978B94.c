#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08978B94;

void func_08978B94(S_08978B94* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
