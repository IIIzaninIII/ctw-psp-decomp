#include "types.h"

typedef struct { u8 pad0[0x7C]; u32 f; } T_08A9861C;

typedef struct { u8 pad0[0x4]; T_08A9861C* q; } S_08A9861C;

s32 func_08A98524();

void func_08A9861C(S_08A9861C* p) {
    func_08A98524(p->q->f);
}
