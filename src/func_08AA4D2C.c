#include "types.h"

typedef struct { u8 pad[0x3E9]; u8 f; } S_08AA4D2C;

void func_08AA4D2C(S_08AA4D2C* p, s32 v) {
    p->f = v;
}
