#include "types.h"

typedef struct { u8 pad[0x30]; u8 f; } S_08A5A62C;

void func_08A5A62C(S_08A5A62C* p, s32 v) {
    p->f = v;
}
