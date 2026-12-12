#include "types.h"

typedef struct { u8 pad0[0x5B]; u8 f; } S_089880D8;

void func_089880D8(S_089880D8* p, u8 on) {
    if (on) {
        p->f |= 0x8;
    } else {
        p->f &= ~0x8;
    }
}
