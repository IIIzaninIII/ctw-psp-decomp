#include "types.h"

typedef struct { u8 pad0[0xAF7]; u8 f; } S_08A38D5C;

S_08A38D5C* func_08A36E2C();

void func_08A38D5C(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
