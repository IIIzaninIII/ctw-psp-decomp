#include "types.h"

typedef struct { u8 pad0[0xC4]; u32 f; } S_08B2235C;

void func_08B2235C(S_08B2235C* p) {
    p->f = 5;
}
