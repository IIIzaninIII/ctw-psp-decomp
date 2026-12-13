#include "types.h"

typedef struct { u8 pad0[0x44]; u32 f; } S_0893EB60;

s32 func_08A79AD0();

void func_0893EB60(S_0893EB60* p) {
    func_08A79AD0(p->f);
}
