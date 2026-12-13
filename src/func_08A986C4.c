#include "types.h"

typedef struct { u8 pad0[0x7C]; u32 f; } T_08A986C4;

typedef struct { u8 pad0[0x4]; T_08A986C4* q; } S_08A986C4;

s32 func_08A9863C();

void func_08A986C4(S_08A986C4* p) {
    func_08A9863C(p->q->f);
}
