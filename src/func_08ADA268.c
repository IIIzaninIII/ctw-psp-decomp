#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08ADA268;

s32 func_08AD9FF8();

void func_08ADA268(S_08ADA268* p) {
    func_08AD9FF8(p->f);
}
