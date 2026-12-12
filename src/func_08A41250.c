#include "types.h"

typedef struct { u8 pad0[0x3A0]; u8 f; } S_08A41250;

S_08A41250* func_08A11974();

void func_08A41250(void* a, s32 v) {
    func_08A11974(a)->f = v;
}
