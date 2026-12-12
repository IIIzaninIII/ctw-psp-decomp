#include "types.h"

typedef struct { u8 pad[0x3E6]; u8 f; } S_08AA8740;

void func_08AA8740(S_08AA8740* p, s32 v) {
    p->f = v;
}
