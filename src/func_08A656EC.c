#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_08A656EC;

void func_08A656EC(S_08A656EC* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
