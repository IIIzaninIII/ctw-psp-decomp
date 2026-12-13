#include "types.h"

typedef struct { u8 pad0[0x44]; u32 f; } S_0893EB7C;

s32 func_08A79CC4();

void func_0893EB7C(S_0893EB7C* p) {
    func_08A79CC4(p->f);
}
