#include "types.h"

// Liga ou desliga o bit 3 do byte de flags em 0x5B.
typedef struct { u8 pad[0x5B]; u8 flags; } Obj;

void func_088A91A8(Obj* o, u8 on) {
    if (on) {
        o->flags |= 8;
    } else {
        o->flags &= ~8;
    }
}
