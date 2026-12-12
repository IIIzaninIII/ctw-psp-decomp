#include "types.h"

typedef struct { u8 pad[0x1C]; u32 f; } S_08AB818C;

void func_08AB818C(S_08AB818C* p, s32 v) {
    p->f = v;
}
