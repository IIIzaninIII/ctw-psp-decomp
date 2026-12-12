#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 f; } S_089DCB6C;

void func_089DCB6C(S_089DCB6C* p, u8 v) {
    p->f = v;
}
