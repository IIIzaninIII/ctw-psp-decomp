#include "types.h"

typedef struct { u8 pad[0x78]; u32 f; } S_089411AC;

void func_089411AC(S_089411AC* p, s32 v) {
    p->f = v;
}
