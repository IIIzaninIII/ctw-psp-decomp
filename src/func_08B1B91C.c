#include "types.h"

typedef struct { u8 pad0[0x9]; u8 f; } S_08B1B91C;

void func_08B1B91C(S_08B1B91C* p, u8 v) {
    p->f = v;
}
