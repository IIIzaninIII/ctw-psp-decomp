#include "types.h"

typedef struct { u8 pad0[0x479]; u8 f; } S_08B2007C;

void func_08B2007C(S_08B2007C* p, u8 v) {
    p->f = v;
}
