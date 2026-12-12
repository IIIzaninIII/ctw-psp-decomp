#include "types.h"

typedef struct { u8 pad0[0xAF3]; u8 f; } S_08A38C3C;

S_08A38C3C* func_08A36E2C();

void func_08A38C3C(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
