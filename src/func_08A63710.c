#include "types.h"

typedef struct { u8 pad0[0x84]; u16 f; } S_08A63710;

void func_08A63710(S_08A63710* p) {
    p->f = 840;
}
