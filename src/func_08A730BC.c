#include "types.h"

typedef struct { u8 pad[0x9C]; u32 f; } S_08A730BC;

void func_08A730BC(S_08A730BC* p, s32 v) {
    p->f = v;
}
