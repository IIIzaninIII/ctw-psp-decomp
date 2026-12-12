#include "types.h"

typedef struct { u8 pad[0x54]; u32 f; } S_08840D4C;

void func_08840D4C(S_08840D4C* p, s32 v) {
    p->f = v;
}
