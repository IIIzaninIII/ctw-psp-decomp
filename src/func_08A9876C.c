#include "types.h"

typedef struct { u8 pad0[0x7C]; u32 f; } T_08A9876C;

typedef struct { u8 pad0[0x4]; T_08A9876C* q; } S_08A9876C;

s32 func_08A986E4();

void func_08A9876C(S_08A9876C* p) {
    func_08A986E4(p->q->f);
}
