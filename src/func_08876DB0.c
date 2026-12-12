#include "types.h"

typedef struct { u8 pad[0x50]; u32 f; } S_08876DB0;

void func_08876DB0(S_08876DB0* p, s32 v) {
    p->f = v;
}
