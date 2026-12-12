#include "types.h"

typedef struct { u8 pad0[0xAF4]; u8 f; } S_08A38CA4;

S_08A38CA4* func_08A36E2C();

void func_08A38CA4(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
