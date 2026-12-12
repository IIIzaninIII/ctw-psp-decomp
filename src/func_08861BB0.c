#include "types.h"

typedef struct { u8 pad0[0xA4]; u8 f; } S_08861BB0;

void func_08861BB0(S_08861BB0* p, u8 v) {
    p->f = v;
}
