#include "types.h"

typedef struct { u8 pad[0x1044]; u32 f; } S_08965824;

void func_08965824(S_08965824* p, s32 v) {
    p->f = v;
}
