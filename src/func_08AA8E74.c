#include "types.h"

typedef struct { u8 pad0[0x3E7]; u8 f; } S_08AA8E74;

void func_08AA8E74(S_08AA8E74* p, u8 v) {
    p->f = v;
}
